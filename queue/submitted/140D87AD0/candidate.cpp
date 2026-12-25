// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140D87AD0;
struct Object_140D87AD0
{
    int n00;                            // 0x00
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140D87AD0
void sub_0000000140D87AD0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D87AD0* pLocal1 = (Object_140D87AD0*)pArg3;
    if (!UnitIsDead((UNIT*)pArg2))
    {
        int nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        int nLocal3 = pLocal1->n00;
        pLocal1->n00 = nLocal3 + nLocal2;
    }
}
