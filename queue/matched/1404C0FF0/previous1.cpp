// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
void sub_000000014053C230(UNIT*, int, int);   // 0x000000014053C230
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001404C0FF0
void sub_00000001404C0FF0(void* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xC21);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (MonsterClassTestFlag(nLocal2, nLocal1, 8))
    {
        sub_000000014053C230((UNIT*)pArg1, 0, 72);
    }
}
