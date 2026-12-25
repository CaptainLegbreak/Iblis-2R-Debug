// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x0000000140ECEC30
int sub_0000000140ECEC30(unsigned char nArg1, void* pArg2, void* pArg3)
{
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return 0;
    }
    if (MONSTERS_IsDead((UNIT*)pArg2))
    {
        return 0;
    }
    if (sub_00000001403A8E10(nArg1, sub_00000001403A8EA0((UNIT*)pArg2)) != 118)
    {
        return 0;
    }
    return 1;
}
