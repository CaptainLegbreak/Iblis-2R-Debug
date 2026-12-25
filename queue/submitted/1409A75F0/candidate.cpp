// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A75F0;
struct Object_1409A75F0_1;
struct Object_1409A75F0_2;
struct Object_1409A75F0_2
{
    char _unk0x00[0x48];
    int an48[1];                            // 0x48
    char _unk0x4C[0x1C];
    int an68[1];                            // 0x68
};
struct Object_1409A75F0_1
{
    char _unk0x00[0x118];
    Object_1409A75F0* p118;                 // 0x118
};
struct Object_1409A75F0
{
    int n00;                                // 0x00
    int an04[1];                            // 0x04
    char _unk0x08[0x1C];
    int an24[1];                            // 0x24
    char _unk0x28[0x20];
    Object_1409A75F0* p48;                  // 0x48
};

extern char g_0000000149E90DF0[];   // 0x0000000149E90DF0
void* sub_00000001409A9C50(void*);   // 0x00000001409A9C50
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x00000001409A75F0
void* sub_00000001409A75F0(unsigned char nArg1, Object_1409A75F0_1* pArg2, int nArg3)
{
    Object_1409A75F0* pLocal1 = pArg2->p118;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg3)
            return pLocal1;
        pLocal1 = pLocal1->p48;
    }
    Object_1409A75F0_2* pLocal2 = (Object_1409A75F0_2*)sub_00000001409AF830(nArg1, nArg3);
    pLocal1 = (Object_1409A75F0*)sub_00000001409A9C50(g_0000000149E90DF0);
    Object_1409A75F0 tLocal3 = {};
    *pLocal1 = tLocal3;
    pLocal1->n00 = nArg3;
    for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
    {
        pLocal1->an04[nLocal4] = pLocal2->an48[nLocal4];
        pLocal1->an24[nLocal4] = pLocal2->an68[nLocal4];
    }
    pLocal1->p48 = pArg2->p118;
    pArg2->p118 = pLocal1;
    return pLocal1;
}
