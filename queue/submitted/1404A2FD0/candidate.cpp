// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GfxLightStrc;
struct UNIT;

void sub_0000000140469030(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140469030
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380

// 0x00000001404A2FD0
void sub_00000001404A2FD0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
        return;
    D2GfxLightStrc* pLocal1 = UNITS_GetLight((UNIT const*)pArg1);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = 255;
    unsigned char nLocal3 = 255;
    unsigned char nLocal4 = 255;
    if (nArg2 != 0)
    {
        nLocal2 = (unsigned char)(nArg2 >> 16 & 0xFF);
        nLocal3 = (unsigned char)(nArg2 >> 8 & 0xFF);
        nLocal4 = (unsigned char)(nArg2 & 0xFF);
    }
    sub_0000000140469030(pLocal1, nLocal2, nLocal3, nLocal4);
}
