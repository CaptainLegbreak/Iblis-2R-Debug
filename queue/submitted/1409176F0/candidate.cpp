// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatStrc;
struct D2StatsArrayStrc;
struct Object_140917570_1;
struct Object_140917570_2;
struct D2StatListExStrc;

D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
int sub_0000000140917570(Object_140917570_2*, D2StatStrc*, Object_140917570_1*);   // 0x0000000140917570
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409176B0(D2StatListExStrc*);   // 0x00000001409176B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409176F0
int sub_00000001409176F0(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001409176B0((D2StatListExStrc*)pArg1);
    void* pLocal2 = STATLIST_FindStat((D2StatsArrayStrc*)pLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    return sub_0000000140917570((Object_140917570_2*)pArg1, (D2StatStrc*)pLocal2, (Object_140917570_1*)pArg3);
}
