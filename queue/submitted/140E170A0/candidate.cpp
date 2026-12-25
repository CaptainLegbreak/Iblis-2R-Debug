// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
int sub_0000000140E17020(void*, void*, void*);   // 0x0000000140E17020

// 0x0000000140E170A0
UNIT* sub_0000000140E170A0(D2GameStrc* pArg1)
{
    return SUNIT_IterateUnitsOfType(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E17020);
}
