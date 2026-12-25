// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140958C00;
struct Object_140958C00_1;
struct Object_140958C00_1
{
    Object_140958C00* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140958C00
{
    char _unk0x00[0x2EC];
};

// 0x0000000140958C00
void* sub_0000000140958C00(Object_140958C00_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
