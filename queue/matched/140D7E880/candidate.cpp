// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140D7E8D0(void*, short, void*);   // 0x0000000140D7E8D0

// 0x0000000140D7E880
void* sub_0000000140D7E880(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140D7E8D0(pArg1, (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp", 55), pArg3);
}
