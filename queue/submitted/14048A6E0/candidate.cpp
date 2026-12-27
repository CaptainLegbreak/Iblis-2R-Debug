// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SkillsTxt;
struct Object_14048A6E0_1;
struct Object_140AE6180;
struct UNIT;
struct Object_14048A6E0_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    UNIT* p10;                              // 0x10
    void* _unk0x18[1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[6];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_140AE6180
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_14048A6E0_1* p28;                // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int CUNIT_IsUnitSelectable(void*, int, int, int, int);   // 0x000000014039D460
void* UnitGetCenterRoom();   // 0x000000014039E720
int sub_000000014048A660(unsigned char, void*, void*);   // 0x000000014048A660
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014048CC60(void*);   // 0x000000014048CC60
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014048D490(void*);   // 0x000000014048D490
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180

// 0x000000014048A6E0
void* sub_000000014048A6E0(unsigned char nArg1, void* pArg2, UNIT* pArg3, int* pArg4, int* pArg5, D2SkillsTxt* pArg6)
{
    if (pArg3 && pArg6->an24[3] & gdwBitMasks[0] && UnitIsDead(pArg3))
        return pArg3;
    if (pArg3)
    {
        *pArg4 = UnitGetGameX(pArg3);
        *pArg5 = UnitGetGameY(pArg3);
    }
    int nLocal1 = 0x2002;
    if (pArg6->an24[3] & gdwBitMasks[0])
        nLocal1 |= 0x1000;
    else
        nLocal1 |= 1;
    void* pLocal2 = nullptr;
    int nLocal3 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 923);
    if (nLocal3 == 90)
    {
        if (pArg3 && UnitGetType(pArg3) == 4 && sub_0000000140A45AB0(nArg1, UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 928)))
            return pArg3;
        nLocal1 = 32;
        pLocal2 = (void*)sub_000000014048A660;
    }
    Object_14048A6E0_1 tLocal4;
    memset(&tLocal4, 0, 88);
    tLocal4.n00 = nLocal1;
    tLocal4.p10 = UnitGetControl(sub_0000000140367E00());
    tLocal4.n20 = *pArg4;
    tLocal4.n24 = *pArg5;
    tLocal4.n28 = 9;
    Object_140AE6180 tLocal5;
    sub_000000014048CC60(&tLocal5);
    tLocal5.p18 = UnitGetCenterRoom();
    tLocal5.p20 = pLocal2;
    tLocal5.p28 = &tLocal4;
    tLocal5.n30 = nLocal1;
    tLocal5.n34 = *pArg4;
    tLocal5.n38 = *pArg5;
    tLocal5.n3C = 9;
    sub_0000000140AE6180(nArg1, &tLocal5);
    int nLocal6 = 10;
    Object_140AE6180* pLocal7 = &tLocal5;
    UNIT** pLocal8 = (UNIT**)sub_000000014048D3C0(pLocal7);
    for (UNIT** pLocal9 = (UNIT**)sub_000000014048D490(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        UNIT* pLocal10 = *pLocal8;
        int nLocal11 = sub_00000001409A27E0(pLocal10, *pArg4, *pArg5);
        if (CUNIT_IsUnitSelectable(pLocal10, 0, 0, -1, nLocal3) && nLocal11 < nLocal6)
        {
            pArg3 = pLocal10;
            nLocal6 = nLocal11;
        }
    }
    UNIT* pLocal12 = pArg3;
    sub_000000014048CD00(&tLocal5);
    return pLocal12;
}
