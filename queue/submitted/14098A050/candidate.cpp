// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098A050;
struct Object_14098A050
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
void* sub_00000001409896D0(void*, void*);   // 0x00000001409896D0

// 0x000000014098A050
void* sub_000000014098A050(Object_14098A050* pArg1, void* pArg2, void* pArg3)
{
    Object_14098A050* pLocal1 = pArg1;
    int nLocal2;
    sub_00000001403D3C30(pLocal1, pArg2, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n38;
    sub_00000001409896D0(pLocal3, pArg3);
    return pArg1;
}
