// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3A9E0;
struct Object_142D3A9E0_1;
struct Object_142D3A9E0_1
{
    char _unk0x00[0xB8];
};
struct Object_142D3A9E0
{
    char _unk0x00[0xB8];
};

void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60

// 0x0000000142D3A9E0
void* sub_0000000142D3A9E0(Object_142D3A9E0* pArg1, Object_142D3A9E0_1* pArg2)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 6; ++nLocal1)
    {
        sub_0000000140F67B60(&pArg1[nLocal1], &pArg2[nLocal1]);
    }
    return pArg1;
}
