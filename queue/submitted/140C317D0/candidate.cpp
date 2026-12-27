// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C317D0;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
    char _unk0x174[0x1A91C];
    unsigned char n1AA90;                   // 0x1AA90
};
struct Object_140C317D0
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
    unsigned char n1B0;                     // 0x1B0
};

int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0F10(void*, void*);   // 0x0000000140AF0F10
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140C317D0
int sub_0000000140C317D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4, Object_140C317D0* pArg5)
{
    if (!sub_00000001409F47B0(pArg4))
        return 0;
    if (!sub_00000001409F4750(pArg4))
        return 0;
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    if (pArg5->n1B0 && !(nLocal4 = pArg1->nFrame, (nLocal3 = UnitGetType(pArg4), (nLocal2 = UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 244), (nLocal1 = GetUnitCastId(pArg2), sub_00000001409A1EA0(&pArg1->n1AA90, nLocal1, nLocal2, nLocal3, nLocal4))))))
        return 0;
    if (sub_0000000140AF0F10(pArg2, pArg4))
        return 0;
    if (pArg3 && !sub_0000000140C9D9E0(pArg1, pArg3, pArg4) && !pArg5->n1AF)
        return 0;
    return 1;
}
