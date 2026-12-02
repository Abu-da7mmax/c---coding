from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import subprocess
from tempfile import TemporaryDirectory

ROOT = Path(__file__).resolve().parents[1]
SOURCES = sorted(
    source for folder in ("CPP_practice", "c++_practice2")
    for source in (ROOT / folder).rglob("*.cpp")
    if source.name != "night.cpp"
)
assert SOURCES, "No standalone exercises found"

with TemporaryDirectory() as folder:
    def build(item):
        index, source = item
        binary = Path(folder) / str(index)
        sources = [source]
        if source.name == "nightm.cpp":
            sources.append(source.with_name("night.cpp"))
        subprocess.run(["g++", "-std=c++17", *sources, "-o", binary], check=True)
        return source.name, binary

    with ThreadPoolExecutor(max_workers=4) as executor:
        binaries = dict(executor.map(build, enumerate(SOURCES)))

    def run(name, user_input=""):
        return subprocess.run(
            [binaries[name]], input=user_input, capture_output=True,
            text=True, timeout=5, check=True,
        ).stdout

    fizzbuzz = run("fizz_buzz_project.cpp").splitlines()
    assert len(fizzbuzz) == 100 and fizzbuzz[14] == fizzbuzz[29] == "FizzBuzz"

    game = run("XO_game.cpp", "1\n1\n4\n2\n5\n3\n")
    assert "That spot is already taken" in game
    assert game.count("Player O, please") == 3
    assert "Player X wins!" in game and "draw" not in game
    assert "It's a draw!" in run("XO_game.cpp", "1\n2\n3\n5\n4\n6\n8\n7\n9\n")
