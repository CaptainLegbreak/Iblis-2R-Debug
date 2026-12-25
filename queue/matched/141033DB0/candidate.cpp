// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141033DB0;
struct Object_141033DB0_1;
struct Object_141033DB0_1
{
    char _unk0x00[0x38];
};
struct Object_141033DB0
{
    char _unk0x00[0x20];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_00000001410356E0(void*, void*);   // 0x00000001410356E0
void* sub_0000000141035DA0(void*);   // 0x0000000141035DA0
void* sub_0000000141035DD0(void*);   // 0x0000000141035DD0
void* sub_0000000141036970(void*, void*);   // 0x0000000141036970

// 0x0000000141033DB0
void* sub_0000000141033DB0(void** pArg1, Object_141033DB0* pArg2, Object_141033DB0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000141035DD0(&pArg4), ++pArg2)
    {
        unsigned char nLocal1;
        void* pLocal2 = sub_0000000140335370(&nLocal1);
        void* pLocal3 = sub_0000000141036970(&pArg5, pArg2);
        Object_141033DB0_1 tLocal4;
        sub_00000001403D3C30(&tLocal4, pLocal3, pLocal2);
        sub_00000001410356E0(sub_0000000141035DA0(&pArg4), &tLocal4);
        sub_00000001403D4E00(&tLocal4);
    }
    *pArg1 = pArg4;
    return pArg1;
}
