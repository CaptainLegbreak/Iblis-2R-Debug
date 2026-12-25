// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434EFE60;
struct Object_1434EFE60_1;
struct Object_1434EFE60_2;
struct Object_1434EFE60_2
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};
struct Object_1434EFE60_1
{
    char _unk0x00[0x128];
    char ac128[1];                          // 0x128
};
struct Object_1434EFE60
{
    char _unk0x00[0x128];
    char ac128[1];                          // 0x128
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0

// 0x00000001434EFE60
int sub_00000001434EFE60(void* pArg1, int nArg2)
{
    void* pLocal1;
    sub_00000001434FB670(&pLocal1);
#line 5658 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(((Object_1434EFE60*)sub_00000001434FBCE0(&pLocal1))->ac128[0], "glob->s_userDataPath[0] != '\\0'");
    if (!((Object_1434EFE60_1*)sub_00000001434FBCE0(&pLocal1))->ac128[0])
    {
        int nLocal2 = 0;
        sub_00000001434FBB50(&pLocal1);
        return nLocal2;
    }
    int nLocal3 = (unsigned long long)SStrCopySafe(pArg1, &((Object_1434EFE60_2*)sub_00000001434FBCE0(&pLocal1))->n128, (void*)(unsigned long long)(unsigned int)nArg2) < (unsigned long long)(unsigned int)nArg2 ? 1 : 0;
    sub_00000001434FBB50(&pLocal1);
    return nLocal3;
}
