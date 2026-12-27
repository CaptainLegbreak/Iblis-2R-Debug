// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140CAAA80(void*, int, int, unsigned short, void*);   // 0x0000000140CAAA80

// 0x0000000140CAAA00
bool sub_0000000140CAAA00(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned short nLocal1 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x1371);
    int nLocal2 = UnitGetGameY((UNIT*)pArg2);
    int nLocal3 = UnitGetGameX((UNIT*)pArg2);
    return sub_0000000140CAAA80(pArg1, nLocal3, nLocal2, nLocal1, pArg3);
}
