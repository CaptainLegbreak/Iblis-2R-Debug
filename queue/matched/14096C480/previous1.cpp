// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef int QsortCompare(const void*, const void*);
struct D2DataTablesStrc;
struct Object_14095E090_1;
struct Object_14096ECA0;
struct Object_14096ECA0_1;
struct Object_14096C480;
struct Object_14096C480_1;
struct Object_14096C480_2;
struct Object_14096C480_3;
struct Object_14096C480_4;
struct Object_14096C480_5;
struct Object_14096C480_6;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_14096C480
{
    void* _unk0x00[3];
};
struct Object_14096C480_1
{
    char _unk0x00[0x16B8];
    unsigned char n16B8;                // 0x16B8
    char _unk0x16B9[0x17];
    int a16D0[1];
};
struct Object_14096C480_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_14096C480_3
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14096C480_4
{
    char _unk0x00[0x10D];
    unsigned char n10D;                 // 0x10D
};
struct Object_14096C480_5
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
};
struct Object_14096C480_6
{
    int n00;                            // 0x00
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
int sub_000000014096ECA0(Object_14096ECA0*, Object_14096ECA0_1*);   // 0x000000014096ECA0
void sub_000000014097A9E0(void*, unsigned char, void*, void*);   // 0x000000014097A9E0
void sub_000000014098AA40(void*);   // 0x000000014098AA40
void* sub_000000014098B860(void*, void*);   // 0x000000014098B860
void* sub_000000014098BB00(void*, void*);   // 0x000000014098BB00
void* sub_0000000140998AE0(void*);   // 0x0000000140998AE0
void* sub_00000001409994A0(void*);   // 0x00000001409994A0
bool sub_0000000140999820(void*);   // 0x0000000140999820
void* sub_0000000140999980(void*);   // 0x0000000140999980
void sub_000000014099EA70(void*, void*);   // 0x000000014099EA70
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
void* sub_00000001409A1B50(void*);   // 0x00000001409A1B50
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x000000014096C480
void DATATBLS_LoadGambleTxt(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"code", 9, 0, 0, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_14096C480_1* pLocal1 = (Object_14096C480_1*)DataTablesGetInstance(nArg1);
    Object_14096C480 tLocal2;
    sub_000000014097A9E0(&tLocal2, nArg1, (void*)"gamble", aLocal3);
    if (!sub_0000000140999820(&tLocal2))
    {
        void* pLocal4 = &pLocal1->n16B8;
        sub_000000014099EA70(pLocal4, sub_00000001409A1B50(&tLocal2));
        void* pLocal5 = &tLocal2;
        Object_14096C480_2* pLocal6 = (Object_14096C480_2*)sub_0000000140998AE0(pLocal5);
        void* pLocal7 = sub_0000000140999980(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_14096C480_2*)(&pLocal6->n0C))
        {
            Object_14096C480_3* pLocal8 = (Object_14096C480_3*)pLocal6;
            int nLocal10;
            Object_14096C480_4* ptItemStats = (Object_14096C480_4*)DataTablesGetItemStatsByCode(nArg1, pLocal8->n00, (Object_14095E090_1*)(&nLocal10));
#line 1932 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats != nullptr");
            pLocal8->n04 = ptItemStats->n10D;
            pLocal8->n08 = nLocal10;
        }
        void* pLocal11 = sub_00000001409A1B50(&tLocal2);
        void* pLocal12 = sub_00000001409994A0(&tLocal2);
        qsort(pLocal12, (unsigned long long)pLocal11, 12, (QsortCompare*)sub_000000014096ECA0);
        unsigned long long nLocal13 = 0;
        for (; (void*)nLocal13 < sub_00000001409A1AB0(&pLocal1->n16B8); ++nLocal13)
        {
            int nLocal14 = ((Object_14096C480_5*)sub_000000014098BB00(&tLocal2, (void*)nLocal13))->n08;
            void* pLocal15 = &pLocal1->n16B8;
            ((Object_14096C480_6*)sub_000000014098B860(pLocal15, (void*)nLocal13))->n00 = nLocal14;
        }
    }
    pLocal1->a16D0[0] = 2;
    unsigned long long nLocal16 = 1;
    for (; nLocal16 < 100; ++nLocal16)
    {
        pLocal1->a16D0[nLocal16] = sub_00000001403D26B0(sub_00000001409A1AB0(&pLocal1->n16B8));
        unsigned long long nLocal17 = 0;
        for (; (void*)nLocal17 < sub_00000001409A1AB0(&pLocal1->n16B8); ++nLocal17)
        {
            if (nLocal16 < (unsigned long long)((Object_14096C480_5*)sub_000000014098BB00(&tLocal2, (void*)nLocal17))->n04)
            {
                pLocal1->a16D0[nLocal16] = sub_00000001403D26B0((void*)nLocal17);
                break;
            }
        }
    }
    sub_000000014098AA40(&tLocal2);
}
