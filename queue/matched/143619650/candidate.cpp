// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143619650;
struct Object_143619650_1;
struct Object_143619650_2;
struct Object_143619650_2
{
    char _unk0x00[0x78];
};
struct Object_143619650_1
{
    char _unk0x00[0x110];
    int an110[1];                           // 0x110
};
struct Object_143619650
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x24];
    Object_143619650_1* p60;                // 0x60
    char _unk0x68[0x48];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x117];
    Object_143619650_2 at1C8[1];            // 0x1C8
};

int sub_000000014363AC70(void*, unsigned int, unsigned int, void*);   // 0x000000014363AC70

// 0x0000000143619650
int sub_0000000143619650(Object_143619650* pArg1, int nArg2)
{
    if (pArg1->n38 == 2 || pArg1->n38 == 4 || pArg1->n38 == 5)
        return 0;
    Object_143619650_1* pLocal1 = pArg1->p60;
    int nLocal2 = pLocal1->an110[(unsigned long long)(unsigned int)nArg2];
    void* pLocal3 = &pArg1->nB0;
    int nLocal4 = sub_000000014363AC70(pLocal3, nArg2, nLocal2, &pArg1->at1C8[(unsigned long long)(unsigned int)nArg2]);
    if (nLocal4 != 0)
        return nLocal4;
    return 0;
}
