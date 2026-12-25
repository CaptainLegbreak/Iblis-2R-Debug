// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

bool sub_0000000140C90050(void*);   // 0x0000000140C90050
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140BA5350
unsigned char sub_0000000140BA5350(void* pArg1, UNIT* pArg2)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg2);
    if (pLocal1)
        return sub_0000000140C90050(pLocal1);
    return 0;
}
