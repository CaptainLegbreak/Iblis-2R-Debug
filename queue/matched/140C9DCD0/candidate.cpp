// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140C9DCD0
int sub_0000000140C9DCD0(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (UnitGetType(pArg2) == 1)
    {
        UNIT* pLocal1 = (UNIT*)sub_0000000140CC44A0(pArg2);
        if (pLocal1)
            pArg2 = pLocal1;
    }
    if (UnitGetType(pArg3) == 1)
    {
        UNIT* pLocal2 = (UNIT*)sub_0000000140CC44A0(pArg3);
        if (pLocal2)
            pArg3 = pLocal2;
    }
    if (pArg2 == pArg3)
        return 1;
    if (!UnitGetType(pArg2) && !UnitGetType(pArg3))
    {
        int nLocal3 = sub_0000000140C9E490(pArg2);
        int nLocal4 = sub_0000000140C9E490(pArg3);
        if (nLocal3 == nLocal4 && nLocal4 != 0xFFFF)
            return 1;
        else
            return 0;
    }
    return sub_0000000140910CB0(pArg2, pArg3);
}
