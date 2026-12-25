// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141128330;
struct Object_141128330_1;
struct Object_141128330_1
{
    Object_141128330* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_141128330
{
    char _unk0x00[0x2B0];
};

// 0x0000000141128330
void* sub_0000000141128330(Object_141128330_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
