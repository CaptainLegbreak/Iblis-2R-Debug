// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct D2GameStrc;
struct Object_140D8F350_1;
struct Object_140D8F350_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D8F350_1
{
    char _unk0x00[0x20];
    unsigned char a20[8];
    unsigned char a28[1];
};
struct Object_140D8F350_2
{
    char _unk0x00[0x15D];
    unsigned char n15D;                 // 0x15D
};

extern char g_00000001499D7660[];   // 0x00000001499D7660
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_000000014090C740(void*);   // 0x000000014090C740
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140A82820(unsigned char, unsigned int);   // 0x0000000140A82820
// iblis: differs the caller takes 8 bytes
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D8F350
void sub_0000000140D8F350(D2GameStrc* pArg1, void* pArg2, unsigned int nArg3)
{
    int nLocal1 = sub_000000014090C740(pArg2);
    if (!nLocal1)
    {
        return;
    }
    Object_140D8F350_1* pLocal2 = (Object_140D8F350_1*)sub_0000000140A82820(pArg1->gameVersion, nArg3);
    void* pLocal3 = sub_0000000140D99D20((D2GameStrc*)pArg1, pArg2);
    if (pLocal2)
    {
        int nLocal4 = sub_0000000140491090((D2SeedStrc*)pLocal3, 100);
        int nLocal5 = 0;
        int nLocal6 = 0;
        for (; nLocal6 < 8; ++nLocal6)
        {
            int nLocal7 = ((int*)pLocal2)[nLocal6];
            if (!nLocal7)
            {
                break;
            }
            nLocal5 += pLocal2->a28[nLocal6];
            if (nLocal4 < nLocal5)
            {
                int nLocal8 = nLocal7;
                Object_140D8F350_2* pLocal9 = (Object_140D8F350_2*)sub_0000000140A82780(pArg1->gameVersion, nLocal7);
#line 2989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                D2_ASSERT_TEXT((unsigned long long)(unsigned int)pLocal9->n15D < 10, "ptObjectType->bPopulateFunction < sizeof(sgPopulateTable) / sizeof(PTOBJECTADDTOGAME)");
                if (((long long*)g_00000001499D7660)[(unsigned int)pLocal9->n15D])
                {
#line 2992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(pLocal2->a20[nLocal6] < 128, "ptObjectGroup->bDensity[ObjIdx] < 128");
                    ((void (*)(void*, void*, unsigned char, int, unsigned short))((void*)((long long*)g_00000001499D7660)[(unsigned int)pLocal9->n15D]))(pArg1, pArg2, pLocal2->a20[nLocal6], nLocal8, 100);
                }
                break;
            }
        }
    }
}
