// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088B300;
struct Object_14088B300
{
    char _unk0x00[0x38];
    void** p38;                             // 0x38
};

// 0x000000014088B300
void* sub_000000014088B300(Object_14088B300* pArg1)
{
    return *pArg1->p38;
}
