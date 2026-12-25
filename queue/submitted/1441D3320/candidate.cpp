// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441D3320;
struct Object_1441D3320
{
    char _unk0x00[0x8];
    char* p08;                              // 0x08
    unsigned char* p10;                     // 0x10
};

extern char g_0000000149C9E580[];   // 0x0000000149C9E580
extern char g_0000000149C9E5D0[];   // 0x0000000149C9E5D0
int sub_00000001441D36D0(void*);   // 0x00000001441D36D0

// 0x00000001441D3320
int sub_00000001441D3320(Object_1441D3320* pArg1, void** pArg2)
{
    for (char* pLocal1 = pArg1->p08; *pLocal1; ++pLocal1)
    {
        if (*pLocal1 < 32 || *pLocal1 > 126)
        {
            if (pArg2)
                *pArg2 = g_0000000149C9E580;
            return 0;
        }
    }
    unsigned char* pLocal2 = pArg1->p10;
    while (*pLocal2)
    {
        unsigned int nLocal3 = sub_00000001441D36D0(pLocal2);
        if (nLocal3 == 0)
        {
            if (pArg2)
                *pArg2 = g_0000000149C9E5D0;
            return 0;
        }
        pLocal2 = (unsigned char*)((long long)pLocal2 + (unsigned long long)nLocal3);
    }
    return 1;
}
