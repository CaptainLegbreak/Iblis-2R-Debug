// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141035660;
struct Object_141035660_1;
struct Object_141035660_1
{
    char _unk0x00[0x38];
};
struct Object_141035660
{
    char _unk0x00[0x38];
};

void* sub_00000001403D5540(void*, void*);   // 0x00000001403D5540

// 0x0000000141035660
void* sub_0000000141035660(Object_141035660* pArg1, Object_141035660_1* pArg2)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 3; ++nLocal1)
    {
        sub_00000001403D5540(&pArg1[nLocal1], &pArg2[nLocal1]);
    }
    return pArg1;
}
