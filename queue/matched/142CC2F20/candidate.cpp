// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC2F20;
struct Object_142CC2F20
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                     // 0x1E0
};

void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0

// 0x0000000142CC2F20
void* sub_0000000142CC2F20(Object_142CC2F20* pArg1)
{
    return sub_0000000142CC32B0(sub_000000014106B4B0(&pArg1->n1E0));
}
