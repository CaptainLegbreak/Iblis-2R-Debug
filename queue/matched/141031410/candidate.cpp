// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141031410;
struct Object_141031410
{
    char _unk0x00[0x38];
};

void* sub_00000001403D3AC0(void*, void*);   // 0x00000001403D3AC0
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void sub_000000014102CDF0(void*, void*);   // 0x000000014102CDF0

// 0x0000000141031410
void* sub_0000000141031410(void* pArg1, void* pArg2)
{
    Object_141031410 tLocal1;
    Text_1404B0220(&tLocal1);
    sub_000000014102CDF0(pArg2, &tLocal1);
    sub_00000001403D3AC0(pArg1, &tLocal1);
    sub_00000001403D4E00(&tLocal1);
    return pArg1;
}
