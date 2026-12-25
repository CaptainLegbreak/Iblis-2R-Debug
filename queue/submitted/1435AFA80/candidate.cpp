// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435AFA80;
struct Object_1435AFA80_1;
struct Object_1435AFA80_2;
struct Object_1435AFA80_3;
struct Object_1435AFA80_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435AFA80_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
    void* p10;                              // 0x10
};
struct Object_1435AFA80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1435AFA80
{
    Object_1435AFA80_3* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};

void* sub_00000001435329A0(void*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435B0B90(void*, void*, void*);   // 0x00000001435B0B90

// 0x00000001435AFA80
unsigned char sub_00000001435AFA80(Object_1435AFA80_1* pArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    Object_1435AFA80 tLocal1;
    sub_00000001435B0B90(&pArg1->n08, &tLocal1, pArg2);
    Object_1435AFA80_2* pLocal2 = (Object_1435AFA80_2*)(&tLocal1.p00->n10);
    if (!tLocal1.n08)
    {
        if (pLocal2->n00 == nArg4)
        {
            memcpy((void*)pLocal2->n08, pArg3, nArg4);
            return 0;
        }
        return 9;
    }
    long long nLocal3 = (nArg4 + 7) / 8;
    long long nLocal4 = (unsigned long long)nArg4 + nLocal3;
    pLocal2->n00 = nArg4;
    pLocal2->n08 = nLocal4 != 0 ? (long long)sub_00000001435329A0(sub_0000000143537330(), (void*)nLocal4, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\memory_container.cpp", 450) : 0;
    pLocal2->p10 = nLocal4 != 0 ? (void*)((unsigned long long)nArg4 + pLocal2->n08) : nullptr;
    memcpy((void*)pLocal2->n08, pArg3, nArg4);
    memset((void*)((unsigned long long)nArg4 + pLocal2->n08), 255, nLocal3);
    return 0;
}
