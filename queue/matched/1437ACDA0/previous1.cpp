// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437ACDA0;
struct Object_1437ADCA0;
struct Object_1437ACDA0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_1437ADCA0
{
    char _unk0x00[0x3];
};

extern unsigned char g_000000014826FA30[];   // 0x000000014826FA30
void* sub_00000001437ADCA0(Object_1437ADCA0*);   // 0x00000001437ADCA0

// 0x00000001437ACDA0
bool sub_00000001437ACDA0(unsigned char* pArg1, unsigned long long* pArg2, Object_1437ACDA0* pArg3, Object_1437ADCA0* pArg4)
{
    if (*pArg2 < (unsigned long long)sub_00000001437ADCA0(pArg4))
        return false;
    unsigned char* pLocal1 = pArg1;
    Object_1437ACDA0* pLocal2 = pArg3;
    while (pArg4 >= (Object_1437ADCA0*)3)
    {
        unsigned int nLocal3 = pLocal2->n00 << 16 | pLocal2->n01 << 8 | pLocal2->n02;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal3 >> 18 & 0x3F)];
        ++pArg1;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal3 >> 12 & 0x3F)];
        ++pArg1;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal3 >> 6 & 0x3F)];
        ++pArg1;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal3 & 0x3F)];
        ++pArg1;
        ++pLocal2;
        --pArg4;
    }
    unsigned int nLocal4;
    unsigned int nLocal5;
    switch ((unsigned long long)pArg4)
    {
    case 1:
        nLocal4 = pLocal2->n00 << 16;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal4 >> 18 & 0x3F)];
        ++pArg1;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal4 >> 12 & 0x3F)];
        ++pArg1;
        *pArg1 = 61;
        ++pArg1;
        *pArg1 = 61;
        ++pArg1;
        break;
    case 2:
        nLocal5 = pLocal2->n00 << 16 | pLocal2->n01 << 8;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal5 >> 18 & 0x3F)];
        ++pArg1;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal5 >> 12 & 0x3F)];
        ++pArg1;
        *pArg1 = g_000000014826FA30[(unsigned long long)(nLocal5 >> 6 & 0x3F)];
        ++pArg1;
        *pArg1 = 61;
        ++pArg1;
    }
    *pArg2 = (long long)pArg1 - (long long)pLocal1;
    return true;
}
