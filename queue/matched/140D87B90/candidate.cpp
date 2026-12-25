// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140D87B90;
struct Object_140D87B90_1;
struct Object_140D87B90
{
    int n00;                            // 0x00
};
struct Object_140D87B90_1
{
    int n00;                            // 0x00
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0

// 0x0000000140D87B90
void sub_0000000140D87B90(void* pArg1, int nArg2, Object_140D87B90_1* pArg3, Object_140D87B90* pArg4)
{
    int nLocal1 = sub_0000000140A000F0((UNIT*)pArg1);
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg1, 14, 0);
    pArg4->n00 = 0;
    pArg3->n00 = nArg2;
    if (nArg2 + nLocal2 > nLocal1)
    {
        pArg3->n00 = nLocal1 - nLocal2;
        pArg4->n00 = nArg2 - pArg3->n00;
    }
}
