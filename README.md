# play

A from-scratch 2D game engine, built in C/C++ (and eventually x86-64
assembly for select hot paths) on top of [raylib](https://www.raylib.com/).
This is a learning project: the goal is to understand raylib and basic game
engine architecture from the ground up, one milestone at a time.

## Building

Requires CMake 3.20+ and a C compiler. Raylib is fetched and built
automatically via `FetchContent` — no manual install needed.

```sh
cmake -B build -S .
cmake --build build
./build/play
```

## Roadmap

- **Milestone 0** (current): build scaffolding, empty raylib window.
- **Milestone 1**: raylib basics — input, textures, sprites, delta time.
- **Milestone 2**: engine skeleton — entities, fixed-timestep update loop,
  input abstraction, AABB collision.
- **Milestone 3**: a 2D platformer — gravity, jumping, tile collision.
- **Later**: hand-written x86-64 routines for select hot paths (vector
  math, collision checks), benchmarked against the C equivalents.
