// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EF2B30;
struct Object_140EF2B30_1;
struct Object_140EF2B30_2;
struct ROOM;
struct UNIT;
struct Object_140EF2B30_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EF2B30_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EF2B30
{
    Object_140EF2B30_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EF2B30_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140C9DF60(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EF2B30
void sub_0000000140EF2B30(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF2B30* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    Object_140EF2B30_1* pLocal3 = pArg3->p28;
    unsigned char nLocal4 = pArg3->n38;
    if (!pLocal1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    unsigned int nLocal5 = UnitGetMode((UNIT const*)pLocal1);
    int nLocal6 = 0;
    switch (UnitGetType(pLocal1))
    {
    case 0:
        nLocal6 = nLocal5 == 1 ? 1 : 0;
        break;
    case 1:
        nLocal6 = nLocal5 == 1 ? 1 : 0;
    }
    int nLocal7 = 0;
    if (nLocal6 != 0)
    {
        ++pArg3->p00->n44;
        nLocal7 = pArg3->p00->n44 > pLocal3->an96[(unsigned long long)(unsigned int)nLocal4] ? 1 : 0;
    }
    if (nLocal7 != 0 || nLocal6 == 0)
        pArg3->p00->n44 = 0;
    if (nLocal7 != 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, 4, 284, pLocal1, 0, 0, 0);
        return;
    }
    ROOM* pLocal8;
    int nLocal9;
    int nLocal10;
    if (nLocal2 > pLocal3->an9C[(unsigned long long)(unsigned int)nLocal4] && (nLocal10 = UnitGetGameY(pLocal1), (nLocal9 = UnitGetGameX(pLocal1), (pLocal8 = UnitGetRoom(pLocal1), sub_0000000140C9DF60(pArg1, pArg2, pLocal8, nLocal9, nLocal10, 0, 0)))))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    if (nLocal2 > pLocal3->an90[(unsigned long long)(unsigned int)nLocal4])
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}
