// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct ROOM;
struct UNIT;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A36750(void*, void*, int, int, void*);   // 0x0000000140A36750
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA41B0(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CA41B0

// 0x0000000140E880C0
void* sub_0000000140E880C0(void* pArg1, void* pArg2, short nArg3)
{
    D2CoordStrc tLocal1;
    UNITS_GetCoords((UNIT*)pArg2, &tLocal1);
    int nLocal2 = nArg3;
    void* pLocal3 = sub_0000000140CA41B0(pArg1, UnitGetRoom((UNIT*)pArg2), tLocal1.nX, tLocal1.nY, nLocal2, 1, 136);
    if (!pLocal3)
    {
        void* pLocal4;
        sub_0000000140A36750(UnitGetRoom((UNIT*)pArg2), &tLocal1, 0, 0x3F11, &pLocal4);
        if (pLocal4)
            return sub_0000000140CA3EF0(pArg1, pLocal4, tLocal1.nX, tLocal1.nY, nArg3, 1, 3, 8);
    }
}
