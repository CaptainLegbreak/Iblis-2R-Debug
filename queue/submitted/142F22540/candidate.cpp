// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F22540;
struct Object_142F22540
{
    char _unk0x00[0x138F80];
    unsigned char n138F80;                  // 0x138F80
};

void sub_000000014313A730(void*);   // 0x000000014313A730

// 0x0000000142F22540
void sub_0000000142F22540(Object_142F22540* pArg1)
{
    sub_000000014313A730(&pArg1->n138F80);
}
