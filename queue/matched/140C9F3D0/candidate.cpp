// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140C9F2D0(void*, void*, void*, void*, void*);   // 0x0000000140C9F2D0
int sub_0000000140D88E00(void*, void*, int);   // 0x0000000140D88E00

// 0x0000000140C9F3D0
int sub_0000000140C9F3D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    UNIT* pLocal1 = nullptr;
    UNIT* pLocal2 = nullptr;
    sub_0000000140C9F2D0(pArg1, pArg2, pArg3, &pLocal1, &pLocal2);
    if (pLocal1 == pLocal2)
        return 0;
    if (nArg4 && !UnitGetType(pLocal1) && !UnitGetType(pLocal2))
        return sub_0000000140D88E00(pLocal1, pLocal2, 8);
    return !sub_0000000140910CB0(pLocal1, pLocal2) ? 1 : 0;
}
