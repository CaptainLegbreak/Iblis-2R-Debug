// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14447FB60;
struct Object_14447FB60
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

extern void* g_0000000149CB30E8[];   // 0x0000000149CB30E8
void sub_00000001443C5B30(void*, int, void*, int, void*, void*, int, int, int, void*, int, int, int);   // 0x00000001443C5B30

// 0x000000014447FB60
void sub_000000014447FB60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char* pArg10, void* pArg11, int nArg12, int nArg13)
{
    int nLocal1 = 0;
    Object_14447FB60 tLocal2;
    tLocal2.n00 = nArg8;
    tLocal2.n02 = nArg9;
    void* pLocal3 = g_0000000149CB30E8[2];
    int nLocal4;
    int nLocal5;
    if (nArg6 == 8)
    {
        nLocal4 = nArg5 + 1 >> 1;
        nLocal5 = 1;
    }
    else
    {
        nLocal4 = nArg5;
        nLocal5 = 0;
    }
    sub_00000001443C5B30(pArg2, nArg5, &pArg10[0], 16, &tLocal2, pArg11, 16, 16, nLocal1, pLocal3, 0, nArg12, nArg13);
    sub_00000001443C5B30(pArg3, nLocal4, &pArg10[256], nArg6, &tLocal2, pArg11, nArg6, nArg7, nLocal1, pLocal3, nLocal5, nArg12, nArg13);
    sub_00000001443C5B30(pArg4, nLocal4, &pArg10[512], nArg6, &tLocal2, pArg11, nArg6, nArg7, nLocal1, pLocal3, nLocal5, nArg12, nArg13);
}
