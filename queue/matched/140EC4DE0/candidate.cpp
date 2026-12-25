// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC4DE0;
struct Object_140EC4DE0_1;
struct Object_140EC4DE0_2;
struct ROOM;
struct UNIT;
struct Object_140EC4DE0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC4DE0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0xA];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC4DE0
{
    Object_140EC4DE0_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EC4DE0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140EB2C20(unsigned char, int, void*, int, int, int);   // 0x0000000140EB2C20

// 0x0000000140EC4DE0
void sub_0000000140EC4DE0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4DE0* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC4DE0_1* pLocal4 = pArg3->p28;
    Object_140EC4DE0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 > 20)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    if (pLocal5->n48 >= pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    int nLocal7 = pArg1->dwGameFrame - pLocal5->n44;
    if (nLocal7 < 0)
        nLocal7 = -nLocal7;
    if (pLocal4->an1C4[0] >= 0 && nLocal7 >= pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        pLocal5->n44 = pArg1->dwGameFrame;
        int nLocal8 = UnitGetGameY(pArg2);
        int nLocal9 = UnitGetGameX(pArg2);
        ROOM* pLocal10 = UnitGetRoom(pArg2);
        int nLocal11 = sub_0000000140ADECE0(pArg1->nDataSet, 206);
        unsigned char nLocal12 = pArg1->nDataSet;
        if (sub_0000000140EB2C20(nLocal12, nLocal11, pLocal10, nLocal9, nLocal8, 0))
        {
            ++pLocal5->n48;
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            return;
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, sub_0000000140491090(pLocal3, 10) + 20);
}
