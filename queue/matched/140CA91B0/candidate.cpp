// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140CA91B0)(void*, int, int);
struct Object_140CA91B0;
struct UNIT;
struct Object_140CA91B0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

extern int g_0000000145D2DE78[];   // 0x0000000145D2DE78
extern Fn_140CA91B0 g_00000001499CFDD0[];   // 0x00000001499CFDD0
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
void* sub_0000000140CA4310(void*, void*, int, int, int, int, int, int, void*, unsigned short);   // 0x0000000140CA4310
void sub_0000000140CAAFF0(void*, int);   // 0x0000000140CAAFF0
int sub_0000000140D8C3A0(void*, void*, void*, int, void*, void*, int);   // 0x0000000140D8C3A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CA91B0
void* sub_0000000140CA91B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140CA91B0* pArg7, unsigned char nArg8, unsigned char* pArg9)
{
    unsigned short nLocal1 = 0x662;
    if (nArg8)
        nLocal1 |= 0x1008;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg5, 1, nArg6, -1, pArg7, nLocal1);
    if (!pLocal2)
        pLocal2 = (UNIT*)sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg5, 1, nArg6, 4, pArg7, nLocal1);
    if (!pLocal2 && sub_0000000140D8C3A0(pArg1, pArg2, nullptr, nArg5, &nArg3, &nArg4, 1))
        pLocal2 = (UNIT*)sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg5, 1, nArg6, -1, pArg7, nLocal1);
    if (!pLocal2)
        return nullptr;
    unsigned char* pLocal3 = (unsigned char*)sub_0000000140A80730(pLocal2);
    for (int nLocal4 = 0; nLocal4 < 9; ++nLocal4)
    {
        pLocal3[nLocal4] = *pArg9;
        ++pArg9;
    }
    MonsterUniqueSetFlag(pLocal2, 16, true);
    MonsterUniqueSetFlag(pLocal2, 0x400, *(bool*)&nArg8);
    for (unsigned int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
    {
        int nLocal6 = g_0000000145D2DE78[(unsigned long long)nLocal5];
        if (g_00000001499CFDD0[nLocal6])
            g_00000001499CFDD0[nLocal6](pLocal2, nLocal6, 0);
    }
    for (int nLocal7 = 0; nLocal7 < 9; ++nLocal7)
    {
        int nLocal8 = pLocal3[nLocal7];
        if (g_00000001499CFDD0[nLocal8])
            g_00000001499CFDD0[nLocal8](pLocal2, nLocal8, 0);
    }
    if (nArg8)
        sub_0000000140CAAFF0(pLocal2, pArg7->n48);
    return pLocal2;
}
