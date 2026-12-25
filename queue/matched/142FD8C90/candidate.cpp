// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD8C90;
struct Object_142FD8C90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141CB47F0(void*);   // 0x0000000141CB47F0

// 0x0000000142FD8C90
bool sub_0000000142FD8C90(Object_142FD8C90* pArg1)
{
    return sub_0000000141CB47F0(&pArg1->n10) != nullptr;
}
