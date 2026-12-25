// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435DE140;
struct Object_1435DE140_1;
struct Object_1435DE140_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1435DE140
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
    char _unk0x1F[0x19];
    int n38;                                // 0x38
    char _unk0x3C[0xC];
    long long n48;                          // 0x48
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000

// 0x00000001435DE140
int sub_00000001435DE140(Object_1435DE140* pArg1, Object_1435DE140_1* pArg2, unsigned char nArg3)
{
    int nLocal1 = pArg1->n1E;
    int nLocal2 = nArg3;
    unsigned int nLocal3 = *(unsigned int*)sub_0000000140344000(&nLocal2, &nLocal1);
    int nLocal4 = 0;
    int nLocal5 = pArg1->n38;
    while (nLocal4 != nLocal5)
    {
        int nLocal6 = (nLocal4 + nLocal5) / 2;
        long long nLocal7 = (long long)(nLocal6 * pArg1->n1E) + pArg1->n48;
        int nLocal8 = memcmp((const void*)nLocal7, (const void*)(&pArg2->n00), nLocal3);
        if (nLocal8 < 0)
            nLocal4 = nLocal6 + 1;
        else if (nLocal8 > 0)
            nLocal5 = nLocal6;
        else
            return nLocal6;
    }
    return nLocal4;
}
