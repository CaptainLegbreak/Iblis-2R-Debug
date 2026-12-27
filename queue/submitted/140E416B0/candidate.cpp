// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_140E416B0)(void*, void*);
struct Object_140E416B0;
struct Object_140E416B0_1;
struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x38];
    Fn_140E416B0 p38;                       // 0x38
};
struct Object_140E416B0_1
{
    char _unk0x00[0x1A668];
    unsigned char n1A668;                   // 0x1A668
};
struct Object_140E416B0
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    unsigned short n10;                     // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF2F90(void*, void*);   // 0x0000000140BF2F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC7990(void*, void*);   // 0x0000000140CC7990

// 0x0000000140E416B0
int sub_0000000140E416B0(Object_140E416B0_1* pArg1, UNIT* pArg2, unsigned short nArg3, D2SkillStrc* pArg4)
{
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    Object_140E416B0 tLocal3;
    memset(&tLocal3, 0, 48);
    tLocal3.n00 = 8;
    tLocal3.p08 = pArg2;
    tLocal3.n10 = nArg3;
    tLocal3.n14 = 0;
    tLocal3.n18 = 14;
    tLocal3.n1C = nLocal1;
    tLocal3.n20 = nLocal2;
    tLocal3.n24 = 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140BF2F90(pArg1, &tLocal3);
    if (!pLocal4)
        return 0;
    sub_00000001409FBB80(pLocal4, pArg2);
    void* pLocal5 = &pArg1->n1A668;
    int nLocal6 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x572);
    sub_0000000140CC7990(pLocal5, &nLocal6);
    if (pArg4->p38)
        pArg4->p38(pArg1, pLocal4);
    return 1;
}
