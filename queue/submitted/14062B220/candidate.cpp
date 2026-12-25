// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14062B220;
struct UNIT;
struct Object_14062B220
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
    unsigned char n1B0;                     // 0x1B0
};

int sub_00000001403690C0();   // 0x00000001403690C0
void* sub_000000014036B3B0();   // 0x000000014036B3B0
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0F10(void*, void*);   // 0x0000000140AF0F10

// 0x000000014062B220
int sub_000000014062B220(UNIT* pArg1, void* pArg2, UNIT* pArg3, Object_14062B220* pArg4)
{
    if (!sub_00000001409F47B0(pArg3))
        return 0;
    if (!sub_00000001409F4750(pArg3))
        return 0;
    void* pLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    if (pArg4->n1B0 && !(nLocal5 = sub_00000001403690C0(), (nLocal4 = UnitGetType(pArg3), (nLocal3 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x13F9), (nLocal2 = GetUnitCastId(pArg1), (pLocal1 = sub_000000014036B3B0(), sub_00000001409A1EA0(pLocal1, nLocal2, nLocal3, nLocal4, nLocal5)))))))
        return 0;
    if (sub_0000000140AF0F10(pArg1, pArg3))
        return 0;
    if (pArg2 && !sub_000000014039F820(pArg2, pArg3, -1) && !pArg4->n1AF)
        return 0;
    return 1;
}
