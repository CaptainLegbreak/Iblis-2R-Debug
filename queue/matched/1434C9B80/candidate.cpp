// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9B80;
struct Object_1434C9B80
{
    char _unk0x00[0x18];
    void* ap18[1];                          // 0x18
    char _unk0x20[0x20];
    int n40;                                // 0x40
    int an44[1];                            // 0x44
    char _unk0x48[0x10];
    unsigned short an58[1];                 // 0x58
};

char sub_00000001434C9700(void*, void*);   // 0x00000001434C9700

// 0x00000001434C9B80
unsigned char sub_00000001434C9B80(Object_1434C9B80* pArg1, Object_1434C9B80* pArg2)
{
    if (pArg1 == pArg2)
        return 1;
    if (!sub_00000001434C9700(pArg1, pArg2))
        return 0;
    Object_1434C9B80* pLocal1 = pArg2;
    for (int nLocal2 = 0; nLocal2 < pArg1->n40; ++nLocal2)
    {
        if (pArg1->an58[nLocal2] != pLocal1->an58[nLocal2] || pArg1->an44[nLocal2] != pLocal1->an44[nLocal2] || pArg1->ap18[nLocal2] != pLocal1->ap18[nLocal2])
            return 0;
    }
    return 1;
}
