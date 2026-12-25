// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DF010;
struct Object_1403DF010
{
    char _unk0x00[0x38];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00

// 0x00000001403DF010
void* sub_00000001403DF010(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Object_1403DF010 tLocal4;
    sub_0000000140335390(pArg2, sub_00000001403D3C30(&tLocal4, pLocal3, pLocal2));
    sub_00000001403D4E00(&tLocal4);
    return pArg2;
}
