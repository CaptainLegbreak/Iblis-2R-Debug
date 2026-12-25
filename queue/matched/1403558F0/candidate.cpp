// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403558F0;
struct Object_1403558F0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x47];
    unsigned char n108;                     // 0x108
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140354F90(void*);   // 0x0000000140354F90
void* sub_0000000140354FC0(void*);   // 0x0000000140354FC0

// 0x00000001403558F0
void* sub_00000001403558F0(Object_1403558F0* pArg1, void* pArg2)
{
    Object_1403558F0* pLocal1 = pArg1;
    int nLocal2;
    sub_0000000140354F20(pLocal1, pArg2, sub_0000000140335370(&nLocal2));
    pArg1->nB8 = 100;
    sub_0000000140354FC0(&pArg1->nC0);
    sub_0000000140354F90(&pArg1->n108);
    return pArg1;
}
