// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void sub_0000000140DA0C40(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40

// 0x0000000140E0C960
void sub_0000000140E0C960(D2GameStrc* pArg1, ROOM* pArg2, UNIT* pArg3)
{
    void* pLocal1 = nullptr;
    int nLocal2;
    UNITS_GetCoords(pArg3, (D2CoordStrc*)(&nLocal2));
    nLocal2 -= 5;
    int nLocal3 = nLocal3 - 5;
    sub_0000000140DA0C40(pArg1, pArg2, &nLocal2, 5, 0x400, &pLocal1, 19, 100);
    if (pLocal1)
        sub_0000000140CA3EF0(pArg1, pLocal1, nLocal2, nLocal3, 521, 1, 4, 66);
}
