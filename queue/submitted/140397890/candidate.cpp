// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140397890;
struct Object_140397890_1;
struct Object_140397890_1
{
    Object_140397890* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140397890
{
    char _unk0x00[0x18C];
};

// 0x0000000140397890
void* sub_0000000140397890(Object_140397890_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
