// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14153B0A0;
struct Object_14153B0A0_1;
struct Object_14153B0A0_1
{
    Object_14153B0A0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14153B0A0
{
    char _unk0x00[0x100];
};

// 0x000000014153B0A0
void* sub_000000014153B0A0(Object_14153B0A0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
