// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880

// 0x0000000140BC4C70
UNIT* sub_0000000140BC4C70(void* pArg1)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B9AAF0();
    if (pLocal1)
        return SUNIT_IterateUnitsOfType(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))pArg1);
}
