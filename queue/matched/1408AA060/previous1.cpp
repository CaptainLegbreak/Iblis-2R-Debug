// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_1408AA060;
struct Object_140AE6180;
struct ROOM;
struct UNIT;
struct Object_1408AA060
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
    void* _unk0x30[5];
};
struct Object_140AE6180
{
    void* _unk0x00[3];
    ROOM* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_1408AA060* p28;                  // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014048CC60(void*);   // 0x000000014048CC60
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014048D490(void*);   // 0x000000014048D490
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned long long sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs eight bytes of the result are used here
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int sub_00000001408AC130(unsigned char, int, int);   // 0x00000001408AC130
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560

// 0x00000001408AA060
int sub_00000001408AA060(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_00000001408AC130(nLocal1, 285, nArg3);
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    Object_1408AA060 tLocal5 = {};
    tLocal5.n00 = 0x3002;
    tLocal5.p10 = pArg1;
    tLocal5.n20 = nLocal3;
    tLocal5.n24 = nLocal4;
    tLocal5.n28 = nLocal2;
    Object_140AE6180 tLocal6;
    sub_000000014048CC60(&tLocal6);
    tLocal6.p18 = UnitGetRoom(pArg1);
    tLocal6.p20 = nullptr;
    tLocal6.p28 = &tLocal5;
    tLocal6.n30 = tLocal5.n00;
    tLocal6.n34 = nLocal3;
    tLocal6.n38 = nLocal4;
    tLocal6.n3C = nLocal2;
    sub_0000000140AE6180(nLocal1, &tLocal6);
    Object_140AE6180* pLocal7 = &tLocal6;
    UNIT** pLocal8 = (UNIT**)sub_000000014048D3C0(pLocal7);
    for (UNIT** pLocal9 = (UNIT**)sub_000000014048D490(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        UNIT* pLocal10 = *pLocal8;
        int nLocal11 = GetUnitCastId(pArg1);
        int nLocal12 = UnitGetGameY(pLocal10);
        int nLocal13 = UnitGetGameX(pLocal10);
        UNIT* pLocal14 = (UNIT*)sub_000000014061BCA0(pArg1, 587, nLocal13, nLocal12, nArg2, nArg3, nLocal11, 0, 0);
        if (pLocal14)
        {
            int nLocal15 = sub_0000000140AF0490(pLocal14);
            nLocal15 = nLocal15 + (int)sub_0000000140491090(UNITS_GetSeed(pArg1), 20) - 10;
            sub_0000000140AF0330(pLocal14, nLocal15);
            sub_0000000140AF0560(pLocal14, nLocal15);
        }
    }
    int nLocal16 = 1;
    sub_000000014048CD00(&tLocal6);
    return nLocal16;
}
