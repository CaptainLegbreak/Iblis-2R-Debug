// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700

// 0x00000001437DE180
void sub_00000001437DE180(char** string, char* buffer, long long bufferchars, void* whitespace, int* pArg5)
{
#line 811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(*string, "*string");
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(buffer || !bufferchars);
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(whitespace);
    int nLocal1 = sub_00000001405E4700(whitespace, 34) ? 1 : 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    char* pLocal4 = *string;
    while (*pLocal4 && sub_00000001405E4700(whitespace, *pLocal4))
    {
        if (nLocal1 != 0 && *pLocal4 == 34)
        {
            nLocal3 = 1;
            nLocal2 = nLocal2 == 0 ? 1 : 0;
            ++pLocal4;
            if (nLocal2 != 0)
                break;
        }
        else
            ++pLocal4;
    }
    unsigned int nLocal5 = 0;
    char cLocal6;
    while (cLocal6 = *pLocal4)
    {
        if (nLocal1 != 0 && cLocal6 == 34)
        {
            if (nLocal5 != 0 && nLocal2 == 0)
                break;
            nLocal3 = 1;
            nLocal2 = nLocal2 == 0 ? 1 : 0;
            ++pLocal4;
            if (nLocal2 == 0)
                break;
        }
        else if (nLocal2 != 0 || !sub_00000001405E4700(whitespace, cLocal6))
        {
            if ((unsigned long long)(nLocal5 + 1) < bufferchars)
            {
                buffer[(unsigned long long)nLocal5] = cLocal6;
                ++nLocal5;
            }
            ++pLocal4;
        }
        else
        {
            ++pLocal4;
            break;
        }
    }
    if ((unsigned long long)nLocal5 < bufferchars)
        buffer[(unsigned long long)nLocal5] = 0;
    *string = pLocal4;
    if (pArg5)
        *pArg5 = nLocal3;
}
