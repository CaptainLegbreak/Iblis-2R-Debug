// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D12E80;
struct Object_143D12E80
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x117];
    unsigned char n230;                     // 0x230
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30

// 0x0000000143D12E80
void* sub_0000000143D12E80(Object_143D12E80* pArg1)
{
    Object_143D12E80* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_0000000140383FB0(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n118;
    unsigned char nLocal4;
    sub_0000000140383FB0(pLocal3, gszEmptyAssertText, sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n230;
    unsigned char nLocal6;
    sub_00000001403D3C30(pLocal5, gszEmptyAssertText, sub_0000000140335370(&nLocal6));
    return pArg1;
}
