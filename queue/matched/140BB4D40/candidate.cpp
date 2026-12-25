// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140BB4D40;
struct Object_140BB4D40
{
    int n00;                            // 0x00
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB4D40
int sub_0000000140BB4D40(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140916110((UNIT*)pArg2);
    int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3) << 8;
    int nLocal3 = 0;
    nLocal2 = ((Object_140BB4D40*)sub_0000000140502C70(&nLocal2, &nLocal3, &nLocal1))->n00;
    STATLIST_SetUnitStat((UNIT*)pArg2, 8, nLocal2, 0);
    return 1;
}
