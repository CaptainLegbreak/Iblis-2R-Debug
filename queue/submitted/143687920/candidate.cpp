// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143687920;
struct Object_143687920_1;
struct Object_143687920_2;
struct Object_143687920_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    long long n18;                          // 0x18
};
struct Object_143687920_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_143687920
{
    char _unk0x00[0x278];
    Object_143687920_1 at278[1];            // 0x278
    char _unk0x290[0x18];
    Object_143687920_1 at2A8[1];            // 0x2A8
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x0000000143687920
int sub_0000000143687920(Object_143687920* pArg1, int nArg2)
{
    do
    {
    } while (0);
    if (pArg1->at278[nArg2].n00 == 2 && !pArg1->at2A8[nArg2].n10)
    {
        if (!(((Object_143687920_2*)g_0000000149ADCF78)->n10 & 0x10))
            return 4;
        void* pLocal1 = pArg1->at2A8[nArg2].p08;
        pArg1->at2A8[nArg2] = pArg1->at278[nArg2];
        memset(&pArg1->at278[nArg2], 0, 24);
        memset(pLocal1, 0, ((Object_143687920_2*)g_0000000149ADCF78)->n18);
        pArg1->at278[nArg2].p08 = pLocal1;
    }
    return 0;
}
