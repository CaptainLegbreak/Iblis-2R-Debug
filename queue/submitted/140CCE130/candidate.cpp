// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40

// 0x0000000140CCE130
int sub_0000000140CCE130(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    return sub_000000014041DF40(UnitGetGameX((UNIT*)pArg1) - nArg2) <= nArg4 && sub_000000014041DF40(UnitGetGameY((UNIT*)pArg1) - nArg3) <= nArg4;
}
