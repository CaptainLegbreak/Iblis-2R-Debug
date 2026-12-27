// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700

// 0x00000001437DE180
void sub_00000001437DE180(char** string, char* buffer, long long bufferchars, void* whitespace, int* quoted)
{
#line 811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(*string, "*string");
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(buffer || !bufferchars);
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(whitespace);
    int checkquotes = sub_00000001405E4700(whitespace, 34) ? 1 : 0;
    int inquotes = 0;
    int usedquotes = 0;
    char* currsource = *string;
    while (*currsource && sub_00000001405E4700(whitespace, *currsource))
    {
        if (checkquotes != 0 && *currsource == 34)
        {
            usedquotes = 1;
            inquotes = inquotes == 0 ? 1 : 0;
            ++currsource;
            if (inquotes != 0)
                break;
        }
        else
            ++currsource;
    }
    unsigned int destchars = 0;
    char cLocal6;
    while (cLocal6 = *currsource)
    {
        if (checkquotes != 0 && cLocal6 == 34)
        {
            if (destchars != 0 && inquotes == 0)
                break;
            usedquotes = 1;
            inquotes = inquotes == 0 ? 1 : 0;
            ++currsource;
            if (inquotes == 0)
                break;
        }
        else if (inquotes != 0 || !sub_00000001405E4700(whitespace, cLocal6))
        {
            if ((unsigned long long)(destchars + 1) < bufferchars)
            {
                buffer[(unsigned long long)destchars] = cLocal6;
                ++destchars;
            }
            ++currsource;
        }
        else
        {
            ++currsource;
            break;
        }
    }
    if ((unsigned long long)destchars < bufferchars)
        buffer[(unsigned long long)destchars] = 0;
    *string = currsource;
    if (quoted)
        *quoted = usedquotes;
}
