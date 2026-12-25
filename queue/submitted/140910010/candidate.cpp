// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140910010;
struct Object_140910010
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void sub_000000014090FFF0(void*);   // 0x000000014090FFF0

// 0x0000000140910010
void sub_0000000140910010(Object_140910010* pArg1)
{
    sub_000000014090FFF0(&pArg1->n68);
}
