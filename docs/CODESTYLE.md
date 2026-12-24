| что                      | как                                       |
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
| Namespaces               | `camelCase`                               |
| Files and directories    | `snake_case`                              |
| Macros                   | `SCREAMING_SNAKE_CASE` с `MAC_` префиксом |

auto нежелателен.
3 пустых строки между спецификациями доступности.
2 пустых строки между классами и свободными функциями, классами и классами.
1 пустая строка между логических блоков, функций, группами объявлений функций.

.cpp и .h пишется в таком порядке:

| доступность | что        |
|-------------|------------|
| public      | var        |
| public      | деструктор |
| public      | setter     |
| public      | getter     |
| public      | func       |
| projected   | var        |
| protected   | setter     |
| protected   | getter     |
| protected   | func       |
| private     | var        |
| private     | func       |

у каждого класса, или группы свободных полей.

сначала include "..." для реализации заголовка.
потом   include "core/aliases.h" если он нужен.
потом   include "..." внутри проекта.
потом   include <...> из сторонних библиотек.
потом   include <...> из библиотеки std.


nemoLib -- все namespace, которые находятся в libs.
nemoCore -- все namespace, которые находятся в core.
