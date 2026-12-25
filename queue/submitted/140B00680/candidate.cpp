// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140B00680;
struct Object_140B00680_1;
struct Object_140B00680
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
};
struct Object_140B00680_1
{
    int n00;                            // 0x00
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10

// 0x0000000140B00680
int sub_0000000140B00680(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg1, 12, 0);
    Object_140B00680* pLocal3 = (Object_140B00680*)sub_0000000140A8CB10(UnitGetGameVersion((UNIT const*)pArg1), nArg2, nArg3, nLocal2);
    int nLocal4 = 15;
    int nLocal5 = 2;
    int nLocal6 = 0xC350;
    int nLocal7 = pLocal3 ? pLocal3->n80 : 15;
    int nLocal8 = pLocal3 ? pLocal3->n84 : 2;
    int nLocal9 = pLocal3 ? pLocal3->n88 : 0xC350;
    int nLocal10 = 1;
    nLocal8 = ((Object_140B00680_1*)bcMax(&nLocal10, &nLocal8))->n00;
    nLocal1 = nLocal2 * nLocal2 / nLocal8 * nLocal7;
    nLocal1 = nLocal1 < nLocal9 ? nLocal1 : nLocal9;
    return nLocal1;
}
