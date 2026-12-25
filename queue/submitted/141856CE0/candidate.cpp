// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141856CE0;
struct Object_141856CE0_1;
struct Object_141856CE0_1
{
    char _unk0x00[0x40];
};
struct Object_141856CE0
{
    char _unk0x00[0x40];
};

void sub_0000000141857590(void*, void*, void*, void*, void*);   // 0x0000000141857590
void* sub_0000000141857DC0(void*);   // 0x0000000141857DC0

// 0x0000000141856CE0
void sub_0000000141856CE0(Object_141856CE0* pArg1, Object_141856CE0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    long long nLocal2 = nLocal1 >> 1;
    while (nLocal2 > 0)
    {
        --nLocal2;
        Object_141856CE0_1 tLocal3;
        tLocal3 = *(Object_141856CE0_1*)sub_0000000141857DC0(&pArg1[nLocal2]);
        sub_0000000141857590(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000141857DC0(&tLocal3), pArg3);
    }
}
