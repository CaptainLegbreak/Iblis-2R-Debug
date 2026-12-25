// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A57200;
struct Object_145A57200
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_000000014088A9E0(void*, void*, void*);   // 0x000000014088A9E0

// 0x0000000145A57200
void* sub_0000000145A57200(void* pArg1, void* pArg2, void* pArg3, Object_145A57200* pArg4)
{
    return sub_000000014088A9E0(pArg2, pArg3, &pArg4->n01);
}
