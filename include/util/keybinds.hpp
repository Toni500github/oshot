#ifndef _INCLUDE_KEYBINDS_HPP_
#define _INCLUDE_KEYBINDS_HPP_

#include <array>
#include <cstdint>
#include <string_view>

#include "util.hpp"

enum class Keybindings : std::uint8_t
{
    kNone,

    // General
    SaveImage,
    CopyImage,
    EditText,
    SelectWholeImage,
    ShowHandles,
    Undo,

    // Annotations
    Arrow,
    Line,
    Rectangle,
    RectangleFilled,
    Circle,
    CircleFilled,
    CounterBubble,
    Text,
    Pencil,

    COUNT
};

struct keybind_t
{
    std::string_view name, def;
};

inline constexpr std::array<keybind_t, idx(Keybindings::COUNT)> KEYBIND_DEFS = { {
    { .name = "", .def = "" },  // kNone

    // General
    { .name = "save", .def = "Ctrl+S" },
    { .name = "copy", .def = "Ctrl+C" },
    { .name = "edit-text", .def = "Ctrl+E" },
    { .name = "select-all", .def = "Ctrl+A" },
    { .name = "show-handles", .def = "Ctrl+G" },
    { .name = "undo", .def = "Ctrl+Z" },

    // Annotations
    { .name = "ann-arrow", .def = "Ctrl+1" },
    { .name = "ann-line", .def = "Ctrl+2" },
    { .name = "ann-rectangle", .def = "Ctrl+3" },
    { .name = "ann-rectangle-filled", .def = "Ctrl+4" },
    { .name = "ann-circle", .def = "Ctrl+5" },
    { .name = "ann-circle-filled", .def = "Ctrl+6" },
    { .name = "ann-counter-bubble", .def = "Ctrl+7" },
    { .name = "ann-text", .def = "Ctrl+8" },
    { .name = "ann-pencil", .def = "Ctrl+9" },
} };

static_assert(
    [] {
        for (size_t i = 1; i < KEYBIND_DEFS.size(); ++i)
            if (KEYBIND_DEFS[i].name.empty())
                return false;
        return true;
    }(),
    "KEYBIND_DEFS is missing an entry");

#endif
