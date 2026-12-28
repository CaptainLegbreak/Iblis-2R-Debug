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
// Blizzard writes the message and the values behind the expression, BC_ASSERT(pos1 <= size, "message", pos1, size). Every set of argument types is an
// operator() of its own in the program, and the checker can't tell one instance of an operator from another, so the forms below name the instance:
//
//     BC_ASSERT(expr)                                          nothing but the expression
//     BC_ASSERT_TEXT(expr, "text")                             the same where our names aren't Blizzard's: the text is Blizzard's
//     BC_ASSERT_MESSAGE(expr, "text", report, "message")       a message
//     BC_ASSERT_WITH(expr, "text", "names", report, ...)       values; "names" is what the record says of them
//     BC_ASSERT_HAND(expr, (captures), "text", "names", report, ...)   the same with the lambda's captures written out
//     BC_ASSERT_SAY(expr, (captures), "text", "names", statements)     the same with the lambda's own statements
//
// BC_VERIFY has the same six. All are expressions, true when the check holds: `if (!BC_VERIFY(p)) return;`. The `false` at the end is in the program
// (int 3, then xor eax, eax, at all of its asserts).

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
};

struct bcErrorDetail
{
    const char* details;    // 0x00
};

// bcErrorRecord::operator()(), under the name it has in the verified tree
bool D2_ReportAssert(bcErrorRecord* pRecord);                                       // 0x0000000140335770
bool D2_ReportAssertMessage(bcErrorRecord* pRecord, const char* szMessage, ...);    // 0x0000000140366150

#define BC_CAPTURES_(...) __VA_ARGS__
#define BC_CHECK_(expr, captures, title, text, names, kind, ...) \
    ((expr) || ([BC_CAPTURES_ captures](...) -> bool { \
        static bcErrorRecord record = { __FILE__, __LINE__, false, names, title, text, kind }; \
        __VA_ARGS__ }() && (__debugbreak(), false)))

#define BC_ASSERT(expr) \
    BC_CHECK_(expr, (), "Assertion Failed", "BC_ASSERT: " #expr, "", bcError::Assert, return D2_ReportAssert(&record);)
#define BC_ASSERT_TEXT(expr, text) \
    BC_CHECK_(expr, (), "Assertion Failed", "BC_ASSERT: " text, "", bcError::Assert, return D2_ReportAssert(&record);)
#define BC_ASSERT_MESSAGE(expr, text, report, message) \
    BC_CHECK_(expr, (), "Assertion Failed", "BC_ASSERT: " text, #message, bcError::Assert, return report(&record, message);)
#define BC_ASSERT_WITH(expr, text, names, report, ...) \
    BC_CHECK_(expr, (&), "Assertion Failed", "BC_ASSERT: " text, names, bcError::Assert, return report(&record, __VA_ARGS__);)
#define BC_ASSERT_HAND(expr, captures, text, names, report, ...) \
    BC_CHECK_(expr, captures, "Assertion Failed", "BC_ASSERT: " text, names, bcError::Assert, return report(&record, __VA_ARGS__);)
#define BC_ASSERT_SAY(expr, captures, text, names, ...) \
    BC_CHECK_(expr, captures, "Assertion Failed", "BC_ASSERT: " text, names, bcError::Assert, __VA_ARGS__)

#define BC_VERIFY(expr) \
    BC_CHECK_(expr, (), "Verification Failed", "BC_VERIFY: " #expr, "", bcError::Verify, return D2_ReportAssert(&record);)
#define BC_VERIFY_TEXT(expr, text) \
    BC_CHECK_(expr, (), "Verification Failed", "BC_VERIFY: " text, "", bcError::Verify, return D2_ReportAssert(&record);)
#define BC_VERIFY_MESSAGE(expr, text, report, message) \
    BC_CHECK_(expr, (), "Verification Failed", "BC_VERIFY: " text, #message, bcError::Verify, return report(&record, message);)
#define BC_VERIFY_WITH(expr, text, names, report, ...) \
    BC_CHECK_(expr, (&), "Verification Failed", "BC_VERIFY: " text, names, bcError::Verify, return report(&record, __VA_ARGS__);)
#define BC_VERIFY_HAND(expr, captures, text, names, report, ...) \
    BC_CHECK_(expr, captures, "Verification Failed", "BC_VERIFY: " text, names, bcError::Verify, return report(&record, __VA_ARGS__);)
#define BC_VERIFY_SAY(expr, captures, text, names, ...) \
    BC_CHECK_(expr, captures, "Verification Failed", "BC_VERIFY: " text, names, bcError::Verify, __VA_ARGS__)
