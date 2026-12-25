// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140350180;
struct Object_140350180
{
    char _unk0x00[0x2FD0];
    unsigned char n2FD0;                    // 0x2FD0
};

void* sub_000000014035D6A0(void*);   // 0x000000014035D6A0

// 0x0000000140350180
void* sub_0000000140350180(Object_140350180* pArg1)
{
    return sub_000000014035D6A0(&pArg1->n2FD0);
}
