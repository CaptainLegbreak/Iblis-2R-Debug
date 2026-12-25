// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439EC240;
struct Object_1439EC240_1;
struct Object_1439EC240_1
{
    char _unk0x00[0x8];
};
struct Object_1439EC240
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
};

void sub_00000001439EC030(void*, void*, void*, void*);   // 0x00000001439EC030

// 0x00000001439EC240
void sub_00000001439EC240(Object_1439EC240_1* pArg1, unsigned char* pArg2, Object_1439EC240_1* pArg3, long long nArg4)
{
    Object_1439EC240 tLocal1;
    switch (nArg4)
    {
    case 1:
        if (0 != 1)
        {
            long long nLocal2 = (unsigned long long)(unsigned int)*pArg2 * 0x101010101010101;
            memcpy(&tLocal1, (const void*)(&nLocal2), 8);
        }
        else
            memset(&tLocal1, *pArg2, 8);
        break;
        break;
    case 2:
        if (0 != 1)
        {
            unsigned short nLocal3;
            memcpy(&nLocal3, (const void*)pArg2, 2);
            long long nLocal4 = (unsigned long long)(unsigned int)nLocal3 * 0x1000100010001;
            memcpy(&tLocal1, (const void*)(&nLocal4), 8);
        }
        else
        {
            memcpy(&tLocal1, (const void*)pArg2, 2);
            memcpy(&tLocal1.an00[2], (const void*)pArg2, 2);
            memcpy(&tLocal1.an00[4], (const void*)(&tLocal1.an00[0]), 4);
        }
        break;
        break;
    case 4:
        if (0 != 1)
        {
            unsigned int nLocal5;
            memcpy(&nLocal5, (const void*)pArg2, 4);
            long long nLocal6 = (unsigned long long)nLocal5 | (unsigned long long)nLocal5 << 32;
            memcpy(&tLocal1, (const void*)(&nLocal6), 8);
        }
        else
        {
            memcpy(&tLocal1, (const void*)pArg2, 4);
            memcpy(&tLocal1.an00[4], (const void*)pArg2, 4);
        }
        break;
        break;
    default:
        sub_00000001439EC030(pArg1, pArg2, pArg3, (void*)nArg4);
        return;
    }
    memcpy(pArg1, (const void*)(&tLocal1), 8);
    ++pArg1;
    while (pArg1 < pArg3)
    {
        memcpy(pArg1, (const void*)(&tLocal1), 8);
        ++pArg1;
    }
}
