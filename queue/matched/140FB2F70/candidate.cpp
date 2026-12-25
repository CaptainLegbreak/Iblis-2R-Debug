// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB2F70;
struct Object_140FB2F70_1;
struct Object_140FB2F70_1
{
    Object_140FB2F70* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140FB2F70
{
    char _unk0x00[0x58];
};

// 0x0000000140FB2F70
void* sub_0000000140FB2F70(Object_140FB2F70_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
