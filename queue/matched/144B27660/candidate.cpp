// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void sub_0000000144B279D0(void*, void*);   // 0x0000000144B279D0
void* sub_0000000144B28580(void*, void*);   // 0x0000000144B28580
void sub_0000000144B29C90(void*);   // 0x0000000144B29C90
void sub_0000000144B2CA40(void*, void*);   // 0x0000000144B2CA40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144B2D7B0(void*);   // 0x0000000144B2D7B0
void sub_0000000144B2D820(void*);   // 0x0000000144B2D820
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B27660
void sub_0000000144B27660(void* pArg1, char* text)
{
#line 1389 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
    D2_ASSERT(text);
    sub_0000000144B2D820(pArg1);
    sub_0000000144B2D7B0(pArg1);
    sub_0000000144B279D0(pArg1, &text);
    while (true)
    {
        sub_0000000144B29C90(&text);
        if (!*text)
            break;
        if (*text == 60)
        {
            ++text;
            void* pLocal1 = sub_0000000144B28580(pArg1, &text);
            if (pLocal1)
                sub_0000000144B2CA40(pArg1, pLocal1);
        }
        else
        {
            sub_0000000144B3EF80((void*)"expected <", text);
#line 1414 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT(0);
        }
    }
}
