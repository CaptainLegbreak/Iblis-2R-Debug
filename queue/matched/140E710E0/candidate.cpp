// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E710E0;
struct Object_140E710E0_1;
struct Object_140E710E0_2;
struct Object_140E710E0_3;
struct ROOM;
struct UNIT;
struct Object_140E710E0_3
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E710E0_2
{
    ROOM* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_140E710E0* p10;                  // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140E710E0_1
{
    void* _unk0x00[3];
};
struct Object_140E710E0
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

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014048CC30(void*);   // 0x000000014048CC30
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FF570(UNIT*);   // 0x00000001409FF570
int sub_0000000140AE6180(unsigned char, void*);   // 0x0000000140AE6180
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140E710E0
void* sub_0000000140E710E0(Object_140E710E0_3* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = UnitGetGameX(pArg2);
    int nLocal3 = UnitGetGameY(pArg2);
    Object_140E710E0 tLocal4 = {};
    tLocal4.n00 = 0x1002;
    tLocal4.p10 = pArg2;
    tLocal4.n20 = nLocal2;
    tLocal4.n24 = nLocal3;
    tLocal4.n28 = nArg4;
    Object_140E710E0_1 tLocal5;
    sub_000000014048CC30(&tLocal5);
    Object_140E710E0_2 tLocal6 = {};
    tLocal6.p00 = pLocal1;
    tLocal6.p08 = nullptr;
    tLocal6.p10 = &tLocal4;
    tLocal6.n18 = 0;
    tLocal6.n1C = nLocal2;
    tLocal6.n20 = nLocal3;
    tLocal6.n24 = nArg4;
    sub_0000000140AE6180(pArg1->n106, &tLocal5);
    Object_140E710E0_1* pLocal7 = &tLocal5;
    UNIT** pLocal8 = (UNIT**)sub_000000014048D3C0(pLocal7);
    for (UNIT** pLocal9 = (UNIT**)sub_000000014048D490(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        UNIT* pLocal10 = *pLocal8;
        if (sub_00000001409FF570(pLocal10) && sub_0000000140C9D9E0(pArg1, pArg2, pLocal10))
        {
            UNIT* pLocal11 = pLocal10;
            sub_000000014048CD00(&tLocal5);
            return pLocal11;
        }
    }
    void* pLocal12 = nullptr;
    sub_000000014048CD00(&tLocal5);
    return pLocal12;
}
