// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F78760;
struct Object_142F78760
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x28F];
    unsigned char n290;                     // 0x290
};

void sub_0000000142F9FC20(void*);   // 0x0000000142F9FC20

// 0x0000000142F78760
void sub_0000000142F78760(Object_142F78760* pArg1)
{
    sub_0000000142F9FC20(&pArg1->n00);
    sub_0000000142F9FC20(&pArg1->n290);
}
