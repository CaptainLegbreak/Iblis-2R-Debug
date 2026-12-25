// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140CCC1A0(void*, unsigned short, unsigned short);   // 0x0000000140CCC1A0

// 0x0000000140CCC230
void sub_0000000140CCC230(void* pArg1)
{
    sub_0000000140CCC1A0(pArg1, (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1));
}
