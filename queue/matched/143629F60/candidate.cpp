// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143625F00;
struct Object_143629F60;
struct Object_143629F60_1;
struct Object_143629F60_2;
struct Object_14362A870;
struct Object_143629F60_2
{
    char _unk0x00[0x20];
};
struct Object_143629F60_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_143629F60
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_143625F00
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

extern char g_000000014823F388[];   // 0x000000014823F388
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
unsigned char sub_0000000143625F00(unsigned char*, unsigned int, unsigned char*, Object_143625F00*, unsigned char);   // 0x0000000143625F00
void* sub_000000014362A870(Object_14362A870*, int);   // 0x000000014362A870
void* sub_0000000143633C60(void*, void*);   // 0x0000000143633C60
void* sub_0000000143636CD0(void*);   // 0x0000000143636CD0
void* sub_0000000143636DB0(void*);   // 0x0000000143636DB0

// 0x0000000143629F60
void sub_0000000143629F60(Object_14362A870* pArg1, void* pArg2, long long nArg3, long long nArg4, unsigned int nArg5, unsigned int nArg6)
{
    void* pLocal1 = pArg2;
    Object_143629F60* pLocal2 = (Object_143629F60*)sub_0000000143636CD0(pLocal1);
    for (Object_143629F60* pLocal3 = (Object_143629F60*)sub_0000000143636DB0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143629F60* pLocal4 = pLocal2;
        unsigned int nLocal5 = pLocal4->n00 - *(int*)sub_0000000143633C60(pArg2, nullptr);
        if (nLocal5 + 30 < nArg6 || nLocal5 >= nArg6 + nArg5)
            continue;
        Object_143625F00 tLocal6;
        tLocal6.n00 = (unsigned long long)pLocal4->n00 + nArg3;
        tLocal6.n08 = pLocal4->n04;
        if (nLocal5 < nArg6)
        {
            Object_143629F60_1 tLocal7;
            sub_0000000143625F00((unsigned char*)(&tLocal7), 30, (unsigned char*)sub_000000014362A870(pArg1, pLocal4->n08), &tLocal6, 0);
            unsigned int nLocal8 = nArg6 - nLocal5;
            int nLocal9 = 30 - nLocal8;
            unsigned int nLocal10 = *(unsigned int*)sub_0000000140344000(&nLocal9, &nArg5);
            memcpy((void*)nArg4, (const void*)(&tLocal7.an00[(unsigned long long)nLocal8]), nLocal10);
        }
        else if (nLocal5 - nArg6 + 30 > nArg5)
        {
            Object_143629F60_2 tLocal11;
            sub_0000000143625F00((unsigned char*)(&tLocal11), 30, (unsigned char*)sub_000000014362A870(pArg1, pLocal4->n08), &tLocal6, 0);
            unsigned int nLocal12 = nLocal5 - nArg6;
            int nLocal13 = nArg5 - nLocal12;
            unsigned int nLocal14 = *(unsigned int*)sub_0000000140344000(g_000000014823F388, &nLocal13);
            memcpy((void*)(nArg4 + (unsigned long long)nLocal12), (const void*)(&tLocal11), nLocal14);
        }
        else
            sub_0000000143625F00((unsigned char*)(nArg4 + (unsigned long long)nLocal5 - (unsigned long long)nArg6), 30, (unsigned char*)sub_000000014362A870(pArg1, pLocal4->n08), &tLocal6, 0);
    }
}
