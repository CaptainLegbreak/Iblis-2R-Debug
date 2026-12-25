// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141897540;
struct Object_141897540_1;
struct Object_141867640;
struct Object_141867640_1;
struct Object_141867640_2;
struct Object_141867640_3;
struct Object_141867640
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};
struct Object_141867640_1
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
};
struct Object_141867640_3
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141867640_2
{
    char _unk0x00[0xB0];
    Object_141867640_3 aB0[1];
};

int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
void* sub_0000000141877710(void*, int);   // 0x0000000141877710
void sub_0000000141897540(Object_141897540*, Object_141897540_1*, int, int, void*);   // 0x0000000141897540

// 0x0000000141867640
void sub_0000000141867640(Object_141867640* pArg1, Object_141867640_1* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = pArg1->n160;
    while (nLocal1 != -1)
    {
        int nLocal2 = nLocal1 >> 1;
        int nLocal3 = nLocal1 & 1;
#line 1196 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT((!nLocal3 || nLocal3 == 1), "edgeIndex == 0 || edgeIndex == 1");
        void* pLocal4 = &pArg2->n700;
        Object_141867640_2* pLocal5 = (Object_141867640_2*)sub_0000000141877710(pLocal4, nLocal2);
        nLocal1 = *(int*)((char*)pLocal5 + (long long)nLocal3 * 12 + 180);
        if (nLocal3 == 1)
        {
            continue;
        }
        int nLocal6 = ((int*)pArg3)[pLocal5->aB0[0].n00];
        int nLocal7 = ((int*)pArg3)[pLocal5->aB0[1].n00];
        sub_0000000140905B70(pArg4, (void*)"{\n");
        sub_0000000141897540((Object_141897540*)pLocal5, (Object_141897540_1*)pArg2, nLocal6, nLocal7, pArg4);
        sub_0000000140905B70(pArg4, (void*)"}\n");
    }
}
