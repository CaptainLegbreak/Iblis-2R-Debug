// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ED6690;
struct Object_140ED6690_1;
struct Object_140ED6690_2;
struct ROOM;
struct UNIT;
struct Object_140ED6690_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ED6690_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ED6690
{
    Object_140ED6690_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ED6690_1* p28;                // 0x28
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
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140EB2C20(unsigned char, int, void*, int, int, int);   // 0x0000000140EB2C20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140ED6690
void sub_0000000140ED6690(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED6690* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    Object_140ED6690_1* pLocal3 = pArg3->p28;
    Object_140ED6690_2* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 > pLocal3->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    if (pLocal4->n48 > pLocal3->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    ROOM* pLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    unsigned char nLocal10;
    if (pLocal3->an1C4[0] >= 0 && pArg1->dwGameFrame > pLocal4->n44 && (nLocal9 = UnitGetGameY(pArg2), (nLocal8 = UnitGetGameX(pArg2), (pLocal6 = UnitGetRoom(pArg2), (nLocal7 = sub_0000000140ADECE0(pArg1->nDataSet, 334), (nLocal10 = pArg1->nDataSet, sub_0000000140EB2C20(nLocal10, nLocal7, pLocal6, nLocal8, nLocal9, 0)))))))
    {
        pLocal4->n44 = pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5] + pArg1->dwGameFrame;
        ++pLocal4->n48;
        sub_0000000140CC7D20(pArg1, pArg2, pLocal3->an1D4[0], pLocal3->an1C4[0], pLocal2, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}
