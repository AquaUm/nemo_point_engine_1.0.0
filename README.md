# nemoPointEngine

A low-level game engine. The project is split into three parts:

- `core/` — the engine core (`nemoCore` namespace). Math, logging, and other global utilities.
- `libs/` — libraries (`nemoLib` namespace). Each library has its own namespace under `nemoLib`.
- `project/` — the application that uses the engine.

## Naming conventions

| Kind                     | Style                                     |
|--------------------------|-------------------------------------------|
| Variables                | `camelCase`                               |
| Constants (`const`)      | `SCREAMING_SNAKE_CASE`                    |
| `constexpr`              | `SCREAMING_SNAKE_CASE`                    |
| Functions                | `camelCase`                               |
| Class methods            | `camelCase`                               |
| Function parameters      | `camelCase`                               |
| Classes                  | `PascalCase`                              |
| Structs                  | `PascalCase`                              |
| Enums                    | `PascalCase`                              |
| Type aliases (`using`)   | `PascalCase`                              |
| Namespaces               | `snake_case`                              |
| Files and directories    | `snake_case`                              |
| Macros                   | `SCREAMING_SNAKE_CASE` with `MAC_` prefix |

Private class members follow the same rules as regular variables.

## Namespaces

- `nemoCore` — everything in `core/`. Sub-namespaces per module: `nemoCore::math`, `nemoCore::log`, etc.
- `nemoLib` — everything in `libs/`. Sub-namespaces per library: `nemoLib::libcurl`, `nemoLib::foo`, etc.

`nemoPointEngine` is the project name only; it is not a namespace or a target in code.

## Language standard

C++17.