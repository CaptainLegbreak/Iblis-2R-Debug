// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x0000000140E882C0
int OBJMODE_IsLivingPlayerOrMonster(unsigned char nArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 1;
    int nLocal2 = UnitGetType((UNIT*)pArg2);
    if (nLocal2 == 1)
    {
        if (MONSTERS_IsDead((UNIT*)pArg2))
        {
            nLocal1 = 0;
        }
    }
    else
    {
        if (!nLocal2)
        {
            int nLocal3 = UnitGetMode((UNIT const*)pArg2);
            if (!nLocal3 || nLocal3 == 17)
            {
                nLocal1 = 0;
            }
        }
        else
        {
            nLocal1 = 0;
        }
    }
    return nLocal1;
}
