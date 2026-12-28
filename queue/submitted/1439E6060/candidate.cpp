// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14033C620;
struct Object_1439E6060;
struct Object_1439E68A0;
struct Object_1439E7060;
struct ProfilerContext;
struct Object_1439E6060
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
};
struct ProfilerContext
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x2F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char n110;                     // 0x110
};

bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30
void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void sub_00000001439E68A0(Object_1439E68A0*);   // 0x00000001439E68A0
void sub_00000001439E6EF0(void*);   // 0x00000001439E6EF0
void* sub_00000001439E7060(Object_1439E7060*);   // 0x00000001439E7060
void sub_00000001439E7D20(void*);   // 0x00000001439E7D20

// 0x00000001439E6060
void sub_00000001439E6060(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned char nArg4, unsigned char nArg5)
{
    ProfilerContext* pLocal1 = tracy::GetProfiler();
    if (!sub_000000014033C620((Object_14033C620*)pLocal1))
        return;
    long long nLocal2 = (unsigned long long)(unsigned int)nArg2 * (unsigned long long)(unsigned int)nArg3 << 2;
    void* pLocal3 = sub_00000001439DAA80((void*)nLocal2);
    memcpy(pLocal3, pArg1, nLocal2);
    sub_00000001439E6EF0(&pLocal1->n108);
    Object_1439E6060* pLocal4 = (Object_1439E6060*)sub_00000001439E7060((Object_1439E7060*)(&pLocal1->nD8));
    pLocal4->p00 = pLocal3;
    void* pLocal5 = &pLocal1->n110;
    pLocal4->n08 = (long long)sub_000000014033EA30(pLocal5, 0) - (unsigned long long)(unsigned int)nArg4;
    pLocal4->n10 = nArg2;
    pLocal4->n12 = nArg3;
    pLocal4->n15 = nArg5;
    sub_00000001439E68A0((Object_1439E68A0*)(&pLocal1->nD8));
    sub_00000001439E7D20(&pLocal1->n108);
}
