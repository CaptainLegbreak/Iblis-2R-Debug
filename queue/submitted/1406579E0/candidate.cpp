// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GfxLightStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
};

void sub_000000014039F370(void*);   // 0x000000014039F370
void* sub_0000000140468A20(void*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
void sub_0000000140468D10(void*, int);   // 0x0000000140468D10
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
void sub_00000001409F53D0(void*, void*);   // 0x00000001409F53D0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001406579E0
void sub_00000001406579E0(UNIT* pArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5)
{
    D2GfxLightStrc* pLocal1 = UNITS_GetLight((UNIT const*)pArg1);
    if (!nArg2)
    {
        if (pLocal1)
        {
            if (pArg1->dwClassId == 37)
                DebugTrace((char const*)"removed light source for tiki torch\n");
            else if (pArg1->dwClassId == 29)
                DebugTrace((char const*)"removed light source for brazier\n");
            sub_000000014039F370(pArg1);
        }
        return;
    }
    if (!pLocal1)
    {
        pLocal1 = (D2GfxLightStrc*)sub_0000000140468A20(pArg1, 2, nArg2 >> 1, 255, nArg3, nArg4, nArg5);
        sub_00000001409F53D0(pArg1, pLocal1);
    }
    if (pLocal1)
        sub_0000000140468D10(pLocal1, nArg2 >> 1);
}
