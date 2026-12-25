// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1417B14D0;
struct Object_1417B14D0_1;
struct Object_1417B14D0_10;
struct Object_1417B14D0_11;
struct Object_1417B14D0_12;
struct Object_1417B14D0_13;
struct Object_1417B14D0_14;
struct Object_1417B14D0_15;
struct Object_1417B14D0_16;
struct Object_1417B14D0_17;
struct Object_1417B14D0_18;
struct Object_1417B14D0_19;
struct Object_1417B14D0_2;
struct Object_1417B14D0_20;
struct Object_1417B14D0_21;
struct Object_1417B14D0_22;
struct Object_1417B14D0_23;
struct Object_1417B14D0_24;
struct Object_1417B14D0_25;
struct Object_1417B14D0_26;
struct Object_1417B14D0_27;
struct Object_1417B14D0_3;
struct Object_1417B14D0_4;
struct Object_1417B14D0_5;
struct Object_1417B14D0_6;
struct Object_1417B14D0_7;
struct Object_1417B14D0_8;
struct Object_1417B14D0_9;
struct Object_1417B14D0_27
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1417B14D0_26
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1417B14D0_25
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_1417B14D0_24
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_1417B14D0_23
{
    char _unk0x00[0xB4];
    unsigned char nB4;                      // 0xB4
};
struct Object_1417B14D0_22
{
    char _unk0x00[0xB4];
    unsigned char nB4;                      // 0xB4
};
struct Object_1417B14D0_21
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1417B14D0_20
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1417B14D0_19
{
    char _unk0x00[0xAC];
    unsigned char nAC;                      // 0xAC
};
struct Object_1417B14D0_18
{
    char _unk0x00[0xAC];
    unsigned char nAC;                      // 0xAC
};
struct Object_1417B14D0_17
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1417B14D0_16
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1417B14D0_15
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1417B14D0_14
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1417B14D0_13
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1417B14D0_12
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1417B14D0_11
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1417B14D0_10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1417B14D0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417B14D0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417B14D0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417B14D0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417B14D0_5
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_1417B14D0_4
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1417B14D0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1417B14D0_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_1417B14D0_1
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1417B14D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_000000014067B010(void*);   // 0x000000014067B010
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014119C960(void*, void*);   // 0x000000014119C960
void sub_0000000141277E90(void*, void*);   // 0x0000000141277E90
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
void sub_0000000141455E90(void*, void*);   // 0x0000000141455E90
void sub_00000001416F92C0(void*, void*);   // 0x00000001416F92C0
void sub_00000001416FD060(void*, void*);   // 0x00000001416FD060
void sub_00000001417B7F30(void*, void*);   // 0x00000001417B7F30
void sub_00000001417B7FD0(void*, void*);   // 0x00000001417B7FD0
void sub_00000001417B8040(void*, void*);   // 0x00000001417B8040
void sub_00000001417B8070(void*, void*);   // 0x00000001417B8070

// 0x00000001417B14D0
void sub_00000001417B14D0(void* pArg1, void* pArg2)
{
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
    D2_ASSERT_TEXT(sub_00000001410495A0(pArg1, nullptr) && sub_00000001410495A0(pArg2, nullptr), "a != nullptr && b != nullptr");
    void* pLocal1 = ((Object_1417B14D0*)sub_000000014067B010(pArg1))->p08;
    int nLocal2 = ((Object_1417B14D0_1*)sub_000000014067B010(pArg1))->nA8;
    Object_1417B14D0_2* pLocal3 = (Object_1417B14D0_2*)sub_000000014128E060(pLocal1, nLocal2);
    if (pLocal3)
        sub_000000014119C960(&pLocal3->nC8, pArg2);
    void* pLocal4 = ((Object_1417B14D0_3*)sub_000000014067B010(pArg1))->p08;
    int nLocal5 = ((Object_1417B14D0_4*)sub_000000014067B010(pArg2))->nA8;
    Object_1417B14D0_5* pLocal6 = (Object_1417B14D0_5*)sub_000000014128E060(pLocal4, nLocal5);
    if (pLocal6)
        sub_000000014119C960(&pLocal6->nC8, pArg1);
    void* pLocal7 = &((Object_1417B14D0_6*)sub_000000014067B010(pArg1))->n10;
    void* pLocal8 = &((Object_1417B14D0_7*)sub_000000014067B010(pArg2))->n10;
    sub_00000001416FD060(pLocal7, pLocal8);
    void* pLocal9 = &((Object_1417B14D0_8*)sub_000000014067B010(pArg2))->n08;
    void* pLocal10 = &((Object_1417B14D0_9*)sub_000000014067B010(pArg1))->n08;
    sub_00000001417B7FD0(pLocal10, pLocal9);
    void* pLocal11 = &((Object_1417B14D0_10*)sub_000000014067B010(pArg2))->n28;
    void* pLocal12 = &((Object_1417B14D0_11*)sub_000000014067B010(pArg1))->n28;
    sub_0000000141455E90(pLocal12, pLocal11);
    void* pLocal13 = &((Object_1417B14D0_12*)sub_000000014067B010(pArg2))->n38;
    void* pLocal14 = &((Object_1417B14D0_13*)sub_000000014067B010(pArg1))->n38;
    sub_0000000141277E90(pLocal14, pLocal13);
    void* pLocal15 = &((Object_1417B14D0_14*)sub_000000014067B010(pArg2))->n48;
    void* pLocal16 = &((Object_1417B14D0_15*)sub_000000014067B010(pArg1))->n48;
    sub_00000001417B8070(pLocal16, pLocal15);
    void* pLocal17 = &((Object_1417B14D0_16*)sub_000000014067B010(pArg2))->nA8;
    void* pLocal18 = &((Object_1417B14D0_17*)sub_000000014067B010(pArg1))->nA8;
    sub_00000001416F92C0(pLocal18, pLocal17);
    void* pLocal19 = &((Object_1417B14D0_18*)sub_000000014067B010(pArg2))->nAC;
    void* pLocal20 = &((Object_1417B14D0_19*)sub_000000014067B010(pArg1))->nAC;
    sub_0000000140867AD0(pLocal20, pLocal19);
    void* pLocal21 = &((Object_1417B14D0_20*)sub_000000014067B010(pArg2))->nB0;
    void* pLocal22 = &((Object_1417B14D0_21*)sub_000000014067B010(pArg1))->nB0;
    sub_0000000140867AD0(pLocal22, pLocal21);
    void* pLocal23 = &((Object_1417B14D0_22*)sub_000000014067B010(pArg2))->nB4;
    void* pLocal24 = &((Object_1417B14D0_23*)sub_000000014067B010(pArg1))->nB4;
    sub_00000001417B8040(pLocal24, pLocal23);
    void* pLocal25 = &((Object_1417B14D0_24*)sub_000000014067B010(pArg2))->nC0;
    void* pLocal26 = &((Object_1417B14D0_25*)sub_000000014067B010(pArg1))->nC0;
    sub_0000000141277E90(pLocal26, pLocal25);
    void* pLocal27 = &((Object_1417B14D0_26*)sub_000000014067B010(pArg2))->nD0;
    void* pLocal28 = &((Object_1417B14D0_27*)sub_000000014067B010(pArg1))->nD0;
    sub_00000001417B7F30(pLocal28, pLocal27);
}
