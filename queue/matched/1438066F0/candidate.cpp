// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438066F0;
struct Object_1438066F0
{
    char _unk0x00[0x40];
    unsigned char* p40;                     // 0x40
    char _unk0x48[0x14];
    unsigned int n5C;                       // 0x5C
    int n60;                                // 0x60
    char _unk0x64[0x8];
    int n6C;                                // 0x6C
    char _unk0x70[0x10];
    unsigned char an80[1];                  // 0x80
    char _unk0x81[0x207];
    unsigned int n288;                      // 0x288
};

extern int g_0000000149AF3A70[];   // 0x0000000149AF3A70

// 0x00000001438066F0
void sub_00000001438066F0(Object_1438066F0* pArg1)
{
    unsigned char nLocal1 = (unsigned char)pArg1->n5C;
    for (int nLocal2 = 0; nLocal2 < pArg1->n60; ++nLocal2)
    {
        pArg1->n288 = pArg1->n288 << 8 ^ g_0000000149AF3A70[(unsigned long long)(pArg1->n288 >> 24 ^ nLocal1)];
    }
    pArg1->an80[(unsigned long long)pArg1->n5C] = 1;
    switch (pArg1->n60)
    {
    case 1:
        pArg1->p40[pArg1->n6C] = nLocal1;
        ++pArg1->n6C;
        return;
    case 2:
        pArg1->p40[pArg1->n6C] = nLocal1;
        ++pArg1->n6C;
        pArg1->p40[pArg1->n6C] = nLocal1;
        ++pArg1->n6C;
        return;
    case 3:
        pArg1->p40[pArg1->n6C] = nLocal1;
        ++pArg1->n6C;
        pArg1->p40[pArg1->n6C] = nLocal1;
        ++pArg1->n6C;
        pArg1->p40[pArg1->n6C] = nLocal1;
        ++pArg1->n6C;
        return;
    }
    pArg1->an80[pArg1->n60 - 4] = 1;
    pArg1->p40[pArg1->n6C] = nLocal1;
    ++pArg1->n6C;
    pArg1->p40[pArg1->n6C] = nLocal1;
    ++pArg1->n6C;
    pArg1->p40[pArg1->n6C] = nLocal1;
    ++pArg1->n6C;
    pArg1->p40[pArg1->n6C] = nLocal1;
    ++pArg1->n6C;
    pArg1->p40[pArg1->n6C] = (unsigned char)(pArg1->n60 - 4);
    ++pArg1->n6C;
}
