#pragma once
// Blizzard's asserts, BC_ASSERT and BC_VERIFY (their library `bc`), as D2R 91923's Debug program has them. Reconstructed by Killshot, checked here.
//
// A failing check calls a lambda of its own. It has a static bcErrorRecord: the file, the line, the names of the values to show, the title and the
// expression's text. The record's operator() turns the values into text with bcDebugArgs and asks the error handler; when that says so, the program breaks.
// The names and layouts of the record, the detail and bcDebugArgs are also those of Warcraft III's symbols (refs/w3r/types/bc.h).
//
//     #line 2653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
//     BC_ASSERT(hInventory);
//
//     BC_ASSERT(pos1 <= size, pos1, size);                     the values it shows
//     BC_ASSERT(false, "Unknown belt type %s", beltType);      a message, with values
//
// So Blizzard writes them, and so does this header. The record keeps the text of what is behind the expression ("pos1\0size\0"), and
// every list of argument types is an operator() of its own in the program: bc/assert_reporters.h has their addresses. Where our names aren't Blizzard's:
//
//     BC_ASSERT_TEXT(expr, "text", ...)                        the expression's text is Blizzard's, the message and values are as above
//     BC_ASSERT_NAMED(expr, "text", "names", ...)              the values' names as well, "pos1\0size\0"
//
// Some lists have an enum in them whose name nobody knows, so there is no type to write. Those name the operator() by its address:
//
//     BC_ASSERT_WITH(expr, "text", "names", report, ...)       values, by address
//     BC_ASSERT_HAND(expr, (captures), "text", "names", report, ...)   the same with the lambda's captures written out
//     BC_ASSERT_SAY(expr, (captures), "text", "names", statements)     the same with the lambda's own statements
//
// BC_VERIFY has the same six. All are expressions, true when the check holds: `if (!BC_VERIFY(p)) return;`. The `false` at the end is in the program
// (int 3, then xor eax, eax, at all of its asserts).

#include "bc/assert_reporters.h"

enum class bcError : int
{
    Assert = 1,
    Verify = 2,
    Expect = 3,
};

struct bcErrorRecord
{
    const char* file;       // 0x00
    unsigned int line;      // 0x08
    bool ignored;           // 0x0C
    const char* extra;      // 0x10  the names of the values, one after the other, each with its zero; a message in its quotes
    const char* title;      // 0x18
    const char* message;    // 0x20
    bcError kind;           // 0x28

    bool operator()();      // 0x0000000140335770
    template <class... Args> bool operator()(Args const&... args);
};

struct bcErrorDetail
{
    const char* details;    // 0x00
};

// bcErrorRecord::operator()(), under the name it has in the verified tree
bool D2_ReportAssert(bcErrorRecord* pRecord);                                       // 0x0000000140335770
bool D2_ReportAssertMessage(bcErrorRecord* pRecord, const char* szMessage, ...);    // 0x0000000140366150

// "pos1, size" -> "pos1\0size\0": what stands behind the expression, each with its zero (Killshot's reading of the program's texts)
template <unsigned __int64 N>
struct bcArgNames
{
    char data[N + 1];

    constexpr explicit bcArgNames(const char (&text)[N]) : data{}
    {
        unsigned __int64 k = 0;
        int depth = 0;
        bool quoted = false;
        for (unsigned __int64 i = 0; i + 1 < N; ++i)
        {
            const char c = text[i];
            if (c == '"' && (i == 0 || text[i - 1] != '\\'))
                quoted = !quoted;
            else if (!quoted && (c == '(' || c == '['))
                ++depth;
            else if (!quoted && (c == ')' || c == ']'))
                --depth;
            if (c == ',' && !quoted && depth == 0)
            {
                data[k++] = 0;
                if (text[i + 1] == ' ')
                    ++i;
                continue;
            }
            data[k++] = c;
        }
    }
};

#define BC_CAPTURES_(...) __VA_ARGS__
#define BC_CHECK_(expr, captures, title, text, names, kind, ...) \
    ((expr) || ([BC_CAPTURES_ captures](...) -> bool { \
        static bcErrorRecord record = { __FILE__, __LINE__, false, names, title, text, kind }; \
        __VA_ARGS__ }() && (__debugbreak(), false)))

#define BC_VALUES_(expr, title, text, kind, ...) \
    ((expr) || ([&](...) -> bool { \
        static constexpr bcArgNames names("" #__VA_ARGS__); \
        static bcErrorRecord record = { __FILE__, __LINE__, false, names.data, title, text, kind }; \
        return record(__VA_ARGS__); }() && (__debugbreak(), false)))

#define BC_ASSERT(expr, ...) \
    BC_VALUES_(expr, "Assertion Failed", "BC_ASSERT: " #expr, bcError::Assert, __VA_ARGS__)
#define BC_ASSERT_TEXT(expr, text, ...) \
    BC_VALUES_(expr, "Assertion Failed", "BC_ASSERT: " text, bcError::Assert, __VA_ARGS__)
#define BC_ASSERT_NAMED(expr, text, names, ...) \
    BC_CHECK_(expr, (&), "Assertion Failed", "BC_ASSERT: " text, names, bcError::Assert, return record(__VA_ARGS__);)
#define BC_ASSERT_WITH(expr, text, names, report, ...) \
    BC_CHECK_(expr, (&), "Assertion Failed", "BC_ASSERT: " text, names, bcError::Assert, return report(&record, __VA_ARGS__);)
#define BC_ASSERT_HAND(expr, captures, text, names, report, ...) \
    BC_CHECK_(expr, captures, "Assertion Failed", "BC_ASSERT: " text, names, bcError::Assert, return report(&record, __VA_ARGS__);)
#define BC_ASSERT_SAY(expr, captures, text, names, ...) \
    BC_CHECK_(expr, captures, "Assertion Failed", "BC_ASSERT: " text, names, bcError::Assert, __VA_ARGS__)

#define BC_VERIFY(expr, ...) \
    BC_VALUES_(expr, "Verification Failed", "BC_VERIFY: " #expr, bcError::Verify, __VA_ARGS__)
#define BC_VERIFY_TEXT(expr, text, ...) \
    BC_VALUES_(expr, "Verification Failed", "BC_VERIFY: " text, bcError::Verify, __VA_ARGS__)
#define BC_VERIFY_NAMED(expr, text, names, ...) \
    BC_CHECK_(expr, (&), "Verification Failed", "BC_VERIFY: " text, names, bcError::Verify, return record(__VA_ARGS__);)
#define BC_VERIFY_WITH(expr, text, names, report, ...) \
    BC_CHECK_(expr, (&), "Verification Failed", "BC_VERIFY: " text, names, bcError::Verify, return report(&record, __VA_ARGS__);)
#define BC_VERIFY_HAND(expr, captures, text, names, report, ...) \
    BC_CHECK_(expr, captures, "Verification Failed", "BC_VERIFY: " text, names, bcError::Verify, return report(&record, __VA_ARGS__);)
#define BC_VERIFY_SAY(expr, captures, text, names, ...) \
    BC_CHECK_(expr, captures, "Verification Failed", "BC_VERIFY: " text, names, bcError::Verify, __VA_ARGS__)
