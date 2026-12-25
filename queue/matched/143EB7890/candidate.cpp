// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143EB7890;
struct Object_143EB7890_1;
struct Object_143EB7890_2;
#pragma pack(push, 1)
struct Object_143EB7890_2
{
    char _unk0x00[0xA];
    unsigned short n0A;                     // 0x0A
    void* p0C;                              // 0x0C
};
#pragma pack(pop)
struct Object_143EB7890_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    Object_143EB7890_2* p58;                // 0x58
};
#pragma pack(push, 1)
struct Object_143EB7890
{
    char _unk0x00[0xC];
    long long n0C;                          // 0x0C
};
#pragma pack(pop)

// 0x0000000143EB7890
int sub_0000000143EB7890(Object_143EB7890* pArg1, Object_143EB7890_1* pArg2)
{
    Object_143EB7890* pLocal1 = pArg1;
    int nLocal2 = (int)((long long)pArg2->n50 * 20);
    memcpy(pArg1, (const void*)pArg2->p58, nLocal2);
    Object_143EB7890* pLocal3 = pArg1;
    pArg1 = (Object_143EB7890*)((long long)pArg1 + (long long)nLocal2);
    for (int nLocal4 = 0; nLocal4 < pArg2->n50; ++nLocal4)
    {
        Object_143EB7890_2* pLocal5 = &pArg2->p58[nLocal4];
        Object_143EB7890* pLocal6 = &pLocal3[nLocal4];
        memcpy(pArg1, pLocal5->p0C, (unsigned long long)(unsigned int)pLocal5->n0A);
        pLocal6->n0C = (long long)pArg1 - (long long)pLocal1;
        pArg1 = (Object_143EB7890*)((long long)pArg1 + (unsigned long long)(unsigned int)pLocal5->n0A);
        nLocal2 += pLocal5->n0A;
    }
    return nLocal2;
}
