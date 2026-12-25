// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144F2C410;
struct Object_144F2C410_1;
struct Object_144F2C410_1
{
    char _unk0x00[0x58];
    Object_144F2C410* p58;                  // 0x58
    int n60;                                // 0x60
    int n64;                                // 0x64
};
struct Object_144F2C410
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};

// 0x0000000144F2C410
void sub_0000000144F2C410(Object_144F2C410_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_144F2C410* pLocal1 = pArg1->p58;
    for (int nLocal2 = 0; nLocal2 < pArg1->n60; ++nLocal2)
    {
        int nLocal3 = memcmp(pArg2, (const void*)(&pLocal1->n02), nArg3);
        if (nLocal3 == 0 && pLocal1->an00[nArg3 + 2])
            nLocal3 = -1;
        if (nLocal3 < 0)
        {
            memcpy((void*)((long long)pLocal1 + (long long)pArg1->n64), (const void*)pLocal1, (pArg1->n60 - nLocal2) * pArg1->n64);
            break;
        }
        pLocal1 = (Object_144F2C410*)((long long)pLocal1 + (long long)pArg1->n64);
    }
    pLocal1->an00[0] = (unsigned char)((unsigned int)nArg4 >> 8);
    pLocal1->an00[1] = (unsigned char)(nArg4 & 0xFF);
    memcpy(&pLocal1->n02, pArg2, nArg3);
    pLocal1->an00[nArg3 + 2] = 0;
    ++pArg1->n60;
}
