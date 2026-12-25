// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435C47B0;
struct Object_1435CB600;
struct Object_143619650;
struct Object_14361AE20;
struct Object_143621C60;
struct Object_143621C60_1;
struct Object_143621C60_2;
struct Object_1436177A0;
struct Object_1436177A0_1;
struct Object_1436177A0_2;
struct Object_1436177A0_3;
struct Object_1436177A0_4;
struct Object_1436177A0_5;
struct Object_1436177A0_6;
struct Object_1436177A0_7;
struct Object_1436177A0_8;
struct Object_1436177A0_9;
struct Object_1436177A0_10;
struct Object_1436177A0_11;
struct Object_1436177A0_2
{
    long long _unk0x00[1];
};
struct Object_1436177A0_11
{
    long long _unk0x00[15];
};
struct Object_1436177A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    int n38;                            // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x11F];
    Object_1436177A0_11 a1C8[16];
    Object_1436177A0_2 a948[1];
};
struct Object_1436177A0_1
{
    void* _unk0x00[2];
};
struct Object_1436177A0_3
{
    void* _unk0x00[3];
};
struct Object_1436177A0_4
{
    unsigned int n00;                   // 0x00
};
struct Object_1436177A0_5
{
    long long _unk0x00[3];
};
struct Object_1436177A0_6
{
    void* _unk0x00[3];
};
struct Object_1436177A0_7
{
    long long _unk0x00[3];
};
struct Object_1436177A0_8
{
    long long _unk0x00[2];
};
struct Object_1436177A0_9
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1436177A0_10
{
    void* _unk0x00[5];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_00000001435AE5C0(void*);   // 0x00000001435AE5C0
void sub_00000001435C3190(void*, void*, int);   // 0x00000001435C3190
void sub_00000001435C3E50(void*);   // 0x00000001435C3E50
void* sub_00000001435C47B0(Object_1435C47B0*, unsigned int);   // 0x00000001435C47B0
void* sub_00000001435CB480(void*);   // 0x00000001435CB480
void* sub_00000001435CB600(Object_1435CB600*);   // 0x00000001435CB600
void sub_00000001435FCF10(void*, int);   // 0x00000001435FCF10
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
void sub_000000014361DCF0(void*);   // 0x000000014361DCF0
void sub_000000014361E550(void*, void*);   // 0x000000014361E550
void sub_000000014361EAB0(void*, void*, void*);   // 0x000000014361EAB0
void* sub_000000014361EE90(void*, void*);   // 0x000000014361EE90
void sub_000000014361EEF0(void*, void*);   // 0x000000014361EEF0
void sub_000000014361F930(void*, int, void*, void*, void*, void*);   // 0x000000014361F930
void sub_000000014361FE20(void*);   // 0x000000014361FE20
void sub_00000001436217F0(void*);   // 0x00000001436217F0
bool sub_0000000143621C60(Object_143621C60*, Object_143621C60_2*, Object_143621C60_1*, int);   // 0x0000000143621C60
int sub_000000014363D3B0(void*, void*, void*);   // 0x000000014363D3B0

// 0x00000001436177A0
int sub_00000001436177A0(Object_1436177A0* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    if (!nArg3)
    {
        return 0;
    }
    if (pArg1->n38 != 2 && !sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
    {
        return 11;
    }
    void* pLocal2;
    Object_1436177A0_1 tLocal1;
    sub_000000014361E550(&tLocal1, sub_000000014361EE90(&pLocal2, pArg1));
    if (pArg1->n38 == 2)
    {
        sub_00000001436217F0(&tLocal1);
    }
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        void* pLocal4;
        sub_0000000140A26B90(&pLocal4, &pArg1->a948[nLocal3]);
        int nLocal5 = sub_0000000143619650((Object_143619650*)pArg1, nLocal3);
        if (nLocal5)
        {
            int nLocal6 = nLocal5;
            ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            sub_000000014361FE20(&tLocal1);
            return nLocal6;
        }
        ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    Object_1436177A0_3 tLocal7;
    sub_00000001435C3190(&tLocal7, pArg1->p00, nArg3);
    sub_00000001435FCF10(&tLocal7, nArg3);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nArg3; ++nLocal8)
    {
        ((Object_1436177A0_4*)sub_00000001435C47B0((Object_1435C47B0*)(&tLocal7), nLocal8))->n00 = nLocal8;
        Object_1436177A0_6 tLocal9 = {};
        *(Object_1436177A0_5*)((Object_1436177A0_7*)pArg4 + nLocal8) = *(Object_1436177A0_5*)sub_00000001435AE5C0(&tLocal9);
    }
    void* pLocal10;
    sub_000000014361EEF0(&pLocal10, &pArg2);
    void* pLocal11 = pLocal10;
    void* pLocal12 = pLocal11;
    void* pLocal13 = sub_00000001435CB600((Object_1435CB600*)(&tLocal7));
    void* pLocal14 = sub_00000001435CB480(&tLocal7);
    sub_000000014361EAB0(pLocal14, pLocal13, pLocal12);
    Object_1436177A0_9* pLocal15 = (Object_1436177A0_9*)sub_00000001435CB480(&tLocal7);
    unsigned int nLocal16 = 0;
    for (; nLocal16 < 16; ++nLocal16)
    {
        void* pLocal17;
        sub_0000000140A26B90(&pLocal17, &pArg1->a948[nLocal16]);
        void* pLocal18 = pLocal15;
        while (pLocal15 != sub_00000001435CB600((Object_1435CB600*)(&tLocal7)) && sub_000000014361AE20((Object_14361AE20*)(&((Object_1436177A0_8*)pArg2)[pLocal15->n00]), 0) == nLocal16)
        {
            pLocal15 = (Object_1436177A0_9*)(&pLocal15->n04);
        }
#line 1690 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT((pLocal15 == sub_00000001435CB600((Object_1435CB600*)(&tLocal7)) || (unsigned int)sub_000000014361AE20((Object_14361AE20*)(&((Object_1436177A0_8*)pArg2)[pLocal15->n00]), 0) > nLocal16), "keyIter == sortedIndices.end() || _casIndexGetTableIndex(keys[*keyIter], casIndexChannel::Data) > tableIndex");
        Object_1436177A0_10 tLocal19;
        sub_000000014361F930(&tLocal19, nLocal16, pLocal18, pLocal15, pArg2, pArg4);
        void* pLocal20 = &pArg1->a1C8[nLocal16];
        int nLocal21 = sub_000000014363D3B0(pLocal20, (void*)sub_0000000143621C60, &tLocal19);
#line 1696 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT((!nLocal21 || nLocal21 == 15), "result == casResult::Success || result == casResult::Canceled");
        if (false)
        {
            sub_000000014361DCF0(&nLocal21);
        }
        if (pLocal15 == sub_00000001435CB600((Object_1435CB600*)(&tLocal7)))
        {
            ((sub_00000001433997B0_Guard*)(&pLocal17))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            break;
        }
        ((sub_00000001433997B0_Guard*)(&pLocal17))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    int nLocal22 = 0;
    sub_00000001435C3E50(&tLocal7);
    sub_000000014361FE20(&tLocal1);
    return nLocal22;
}
