// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F15C20;
struct Object_144F15C20_1;
struct Object_144F15C20_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_144F15C20
{
    char _unk0x00[0x3];
};

extern unsigned char g_000000014935C3E0[];   // 0x000000014935C3E0
void* sub_0000000144F15BF0(void*);   // 0x0000000144F15BF0

// 0x0000000144F15C20
bool sub_0000000144F15C20(unsigned char* pArg1, unsigned long long* pArg2, Object_144F15C20_1* pArg3, Object_144F15C20* pArg4)
{
    if (*pArg2 < (unsigned long long)sub_0000000144F15BF0(pArg4))
        return false;
    *pArg2 = 0;
    Object_144F15C20_1* pLocal1 = pArg3;
    while (pArg4 >= (Object_144F15C20*)3)
    {
        unsigned int nLocal2 = pLocal1->n00 << 16 | pLocal1->n01 << 8 | pLocal1->n02;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal2 >> 18 & 0x3F)];
        ++*pArg2;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal2 >> 12 & 0x3F)];
        ++*pArg2;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal2 >> 6 & 0x3F)];
        ++*pArg2;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal2 & 0x3F)];
        ++*pArg2;
        ++pLocal1;
        --pArg4;
    }
    unsigned int nLocal3;
    unsigned int nLocal4;
    switch ((unsigned long long)pArg4)
    {
    case 1:
        nLocal3 = pLocal1->n00 << 16;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal3 >> 18 & 0x3F)];
        ++*pArg2;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal3 >> 12 & 0x3F)];
        ++*pArg2;
        pArg1[*pArg2] = 61;
        ++*pArg2;
        pArg1[*pArg2] = 61;
        ++*pArg2;
        break;
    case 2:
        nLocal4 = pLocal1->n00 << 16 | pLocal1->n01 << 8;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal4 >> 18 & 0x3F)];
        ++*pArg2;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal4 >> 12 & 0x3F)];
        ++*pArg2;
        pArg1[*pArg2] = g_000000014935C3E0[(unsigned long long)(nLocal4 >> 6 & 0x3F)];
        ++*pArg2;
        pArg1[*pArg2] = 61;
        ++*pArg2;
    }
    return true;
}
