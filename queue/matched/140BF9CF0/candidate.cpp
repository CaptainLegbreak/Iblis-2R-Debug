// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BF9CF0;
struct Object_140BF9CF0_1;
struct Object_140BF9CF0_2;
struct Object_140BF9CF0_3;
struct Object_140BF9CF0_4;
struct UNIT;
struct Object_140BF9CF0_4
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_140BF9CF0_3
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_140BF9CF0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_140BF9CF0_1
{
    char _unk0x00[0x18];
    Object_140BF9CF0* p18;                  // 0x18
};
struct Object_140BF9CF0
{
    Object_140BF9CF0_2* p00;                // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140571070(int);   // 0x0000000140571070
bool sub_0000000140AFD7B0(void*);   // 0x0000000140AFD7B0
bool sub_0000000140AFF790(void*, void*);   // 0x0000000140AFF790
void sub_0000000140C01D80(void*, void*);   // 0x0000000140C01D80
void sub_0000000140C01EE0(void*, void*);   // 0x0000000140C01EE0
void sub_0000000140C02000(void*, void*);   // 0x0000000140C02000
void* sub_0000000140C02FD0(void*, void*);   // 0x0000000140C02FD0
void* sub_0000000140C04AC0(void*);   // 0x0000000140C04AC0
void* sub_0000000140C04B30(void*);   // 0x0000000140C04B30
void sub_0000000140C04B90(void*);   // 0x0000000140C04B90
void sub_0000000140C04C30(void*, void*);   // 0x0000000140C04C30
void* sub_0000000140C04E90(void*);   // 0x0000000140C04E90

// 0x0000000140BF9CF0
int sub_0000000140BF9CF0(Object_140BF9CF0_1* pArg1, UNIT* hFind)
{
    Object_140BF9CF0* ptData = pArg1->p18;
#line 907 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptData != nullptr);
#line 908 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hFind != nullptr);
    if (!ptData->p00 || !ptData->p08)
        return 0;
    Object_140BF9CF0_2* pLocal1 = ptData->p00;
    void* pLocal2 = ptData->p08;
    void* pLocal3;
    if (sub_0000000140AFD7B0(&pLocal1->n18) && !(pLocal3 = &pLocal1->n18, sub_0000000140AFF790(pLocal3, hFind)))
        return 0;
    int nLocal4 = UnitGetGameX(hFind) - pLocal1->n00;
    int nLocal5 = UnitGetGameY(hFind) - pLocal1->n04;
    unsigned int nLocal6 = sub_0000000140571070(nLocal4 * nLocal4 + nLocal5 * nLocal5);
    if (pLocal1->n10 > 0 && (unsigned long long)sub_0000000140C04E90(pLocal2) >= (unsigned long long)pLocal1->n10)
    {
        if (!ptData->n10)
        {
            void* pLocal7 = sub_0000000140C04B30(pLocal2);
            void* pLocal8 = sub_0000000140C04AC0(pLocal2);
            sub_0000000140C01D80(pLocal8, pLocal7);
            ptData->n10 = 1;
        }
        if (((Object_140BF9CF0_3*)sub_0000000140C02FD0(pLocal2, nullptr))->n08 < nLocal6)
            return 0;
        void* pLocal9 = sub_0000000140C04B30(pLocal2);
        void* pLocal10 = sub_0000000140C04AC0(pLocal2);
        sub_0000000140C01EE0(pLocal10, pLocal9);
        sub_0000000140C04B90(pLocal2);
    }
    Object_140BF9CF0_4 tLocal11;
    tLocal11.p00 = hFind;
    tLocal11.n08 = nLocal6;
    sub_0000000140C04C30(pLocal2, &tLocal11);
    if (ptData->n10)
    {
        void* pLocal12 = sub_0000000140C04B30(pLocal2);
        void* pLocal13 = sub_0000000140C04AC0(pLocal2);
        sub_0000000140C02000(pLocal13, pLocal12);
    }
    return 1;
}
