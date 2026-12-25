// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346A960;
struct Object_14346A960
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
};

// 0x000000014346A960
void* sub_000000014346A960(Object_14346A960* pArg1)
{
    if (!pArg1)
        return nullptr;
    return *pArg1->p08;
}
