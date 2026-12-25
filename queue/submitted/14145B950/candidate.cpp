// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145B950;
struct Object_14145B950_1;
struct Object_14145B950_1
{
    char _unk0x00[0x130];
};
struct Object_14145B950
{
    char _unk0x00[0x130];
};

void* sub_000000014145B710(void*, void*, void*, void*, void*);   // 0x000000014145B710
void* sub_000000014145BAB0(void*);   // 0x000000014145BAB0
void* sub_000000014145C0B0(void*, void*);   // 0x000000014145C0B0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014145C230(void*);   // 0x000000014145C230

// 0x000000014145B950
void sub_000000014145B950(Object_14145B950* pArg1, Object_14145B950* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_14145B950_1 tLocal3;
        sub_000000014145C0B0(&tLocal3, sub_000000014145BAB0(&pArg1[nLocal2]));
        sub_000000014145B710(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014145BAB0(&tLocal3), pArg3);
        if (nLocal2 == 0)
        {
            sub_000000014145C230(&tLocal3);
            break;
        }
        --nLocal2;
        sub_000000014145C230(&tLocal3);
    }
}
