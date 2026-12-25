// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E88740;
struct Object_140E88740_1;
struct Object_140E88740_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140E88740
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140912830(void*, int, int, unsigned short);   // 0x0000000140912830
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140E88740
void sub_0000000140E88740(unsigned char nArg1, Object_140E88740* pArg2, Object_140E88740_1* pArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg2->p10, 6, 0) >> 8;
    unsigned int nLocal2 = (unsigned int)(nLocal1 * pArg3->n04) / 100 << 8;
    sub_0000000140912830(pArg2->p10, 6, nLocal2 * -1, 0);
    nLocal2 *= pArg3->n08;
    nLocal2 /= 100;
    sub_0000000140912830(pArg2->p10, 8, nLocal2, 0);
}
