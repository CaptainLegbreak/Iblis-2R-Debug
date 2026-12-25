// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F6BBF0;
struct Object_142F6BBF0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void* sub_0000000142F6B590(void*);   // 0x0000000142F6B590
void* sub_0000000142F6B7E0(void*);   // 0x0000000142F6B7E0

// 0x0000000142F6BBF0
void* sub_0000000142F6BBF0(Object_142F6BBF0* pArg1)
{
    sub_0000000142F6B590(&pArg1->n20);
    sub_0000000142F6B7E0(&pArg1->n30);
    return pArg1;
}
