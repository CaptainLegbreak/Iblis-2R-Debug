// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140421F20;
struct Object_140421F20
{
    char _unk0x00[0x32];
    unsigned char n32;                      // 0x32
};

bool sub_0000000140421D10();   // 0x0000000140421D10
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
bool sub_00000001406C01B0(int);   // 0x00000001406C01B0
bool sub_00000001406C0230(int);   // 0x00000001406C0230
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
void bcNormalizePath(void*, void*, void*);   // 0x000000014378E3C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140421F20
void sub_0000000140421F20(int nArg1, void* pArg2, long long nArg3)
{
    Object_140421F20* pLocal1 = (Object_140421F20*)sub_0000000140421DC0(nArg1, nullptr, 0);
    if (sub_00000001406C0230(nArg1))
        bcStrCopy(pArg2, (void*)nArg3, (void*)"data\\local");
    else if (sub_0000000140421D10())
        bcStrCopy(pArg2, (void*)nArg3, (void*)"data/hd/global");
    else
        bcStrCopy(pArg2, (void*)nArg3, (void*)"data\\global");
    if (sub_00000001406C01B0(nArg1))
        bcStrCat(pArg2, (void*)nArg3, (void*)"/MUSIC/");
    else
        bcStrCat(pArg2, (void*)nArg3, (void*)"/SFX/");
#line 923 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHdr.cpp"
    D2_ASSERT_TEXT(strlen((const char*)pArg2) + strlen((const char*)(&pLocal1->n32)) < nArg3, "bcStrLen(szFilename) + bcStrLen(ptHeader->szFilename) < bufferSize");
    bcStrCat(pArg2, (void*)nArg3, &pLocal1->n32);
    bcNormalizePath(pArg2, (void*)nArg3, pArg2);
}
