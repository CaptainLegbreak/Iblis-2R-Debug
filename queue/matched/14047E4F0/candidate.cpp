// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047E4F0;
struct Object_14047E4F0_1;
struct Object_14047E4F0_1
{
    Object_14047E4F0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14047E4F0
{
    char _unk0x00[0x40];
};

// 0x000000014047E4F0
void* sub_000000014047E4F0(Object_14047E4F0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
