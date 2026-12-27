// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FD1D0(void*, int);   // 0x00000001409FD1D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BC5310(void*, void*, void*, int, int, void*);   // 0x0000000140BC5310
int sub_0000000140C28960(void*, void*, int);   // 0x0000000140C28960
// iblis: differs this caller does not show the class behind the pointer
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C23060
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    if (nArg5 == 0)
        return sub_0000000140C28960(pArg2, pArg3, nArg4);
    int nLocal1 = sub_00000001409FD1D0(pArg3, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0);
    if (nLocal1 <= 0)
        return sub_0000000140C28960(pArg2, pArg3, nArg4);
    if (!UnitGetType(pArg3) && sub_00000001409F68C0(pArg3) && UnitGetMode((UNIT const*)pArg3) != 2)
        nLocal1 /= 3;
    int nLocal2 = sub_0000000140491090(UNITS_GetSeed(pArg3), 100);
    sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg2), pArg2, pArg3, nLocal1, nLocal2, (void*)"blocks");
    if (nLocal2 >= nLocal1)
        return sub_0000000140C28960(pArg2, pArg3, nArg4);
    return 1;
}
