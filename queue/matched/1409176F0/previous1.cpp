// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatStrc;
struct D2StatsArrayStrc;
struct Object_140917570;
struct Object_140917570_1;
struct Object_140917570_2;
struct Object_1409176B0;

D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
int sub_0000000140917570(Object_140917570_2*, Object_140917570*, Object_140917570_1*);   // 0x0000000140917570
void* sub_00000001409176B0(Object_1409176B0*);   // 0x00000001409176B0

// 0x00000001409176F0
int sub_00000001409176F0(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001409176B0((Object_1409176B0*)pArg1);
    void* pLocal2 = STATLIST_FindStat((D2StatsArrayStrc*)pLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    return sub_0000000140917570((Object_140917570_2*)pArg1, (Object_140917570*)pLocal2, (Object_140917570_1*)pArg3);
}
