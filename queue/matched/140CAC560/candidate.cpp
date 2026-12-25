// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CAB2E0;
struct UNIT;

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void sub_0000000140CAB2E0(Object_140CAB2E0*, UNIT*);   // 0x0000000140CAB2E0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140D9B880(void*, void*);   // 0x0000000140D9B880

// 0x0000000140CAC560
void sub_0000000140CAC560(void* pArg1, void* pArg2)
{
    sub_0000000140CAB2E0((Object_140CAB2E0*)pArg1, (UNIT*)pArg2);
    MonsterUniqueSetFlag((UNIT*)pArg2, 1, 1);
    sub_0000000140D9B880(pArg1, pArg2);
    sub_0000000140CC45A0(pArg1, (UNIT*)pArg2, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 773), 1, 1, 0);
}
