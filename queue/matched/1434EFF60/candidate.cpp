// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434EFF60;
struct Object_1434EFF60_1;
struct Object_1434EFF60_2;
struct Object_1434EFF60_3;
struct Object_1434EFF60_4;
struct Object_1434EFF60_4
{
    char _unk0x00[0x128];
    unsigned char an128[1];                 // 0x128
};
struct Object_1434EFF60_3
{
    char _unk0x00[0x128];
    unsigned char an128[1];                 // 0x128
};
struct Object_1434EFF60_2
{
    char _unk0x00[0x127];
    char ac127[1];                          // 0x127
};
struct Object_1434EFF60_1
{
    char _unk0x00[0x127];
    char ac127[1];                          // 0x127
};
struct Object_1434EFF60
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0

// 0x00000001434EFF60
int sub_00000001434EFF60(char* pArg1)
{
#line 5668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg1[0], "path != nullptr && path[0] != '\\0'");
    void* pLocal1;
    sub_00000001434FB670(&pLocal1);
    long long nLocal2 = (long long)common_fsopen(&((Object_1434EFF60*)sub_00000001434FBCE0(&pLocal1))->n128, pArg1, (void*)260);
    if ((unsigned long long)nLocal2 >= 260)
    {
        int nLocal3 = 0;
        sub_00000001434FBB50(&pLocal1);
        return nLocal3;
    }
    if (((Object_1434EFF60_1*)sub_00000001434FBCE0(&pLocal1))->ac127[nLocal2] != 92 && ((Object_1434EFF60_2*)sub_00000001434FBCE0(&pLocal1))->ac127[nLocal2] != 47)
    {
        if (nLocal2 == 259)
        {
            int nLocal4 = 0;
            sub_00000001434FBB50(&pLocal1);
            return nLocal4;
        }
        ((Object_1434EFF60_3*)sub_00000001434FBCE0(&pLocal1))->an128[nLocal2] = 47;
        ++nLocal2;
        ((Object_1434EFF60_4*)sub_00000001434FBCE0(&pLocal1))->an128[nLocal2] = 0;
    }
    int nLocal5 = 1;
    sub_00000001434FBB50(&pLocal1);
    return nLocal5;
}
