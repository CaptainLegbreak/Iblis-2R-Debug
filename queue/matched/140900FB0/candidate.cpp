// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140900FB0;
struct Object_140900FB0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void sub_0000000140902750(void*);   // 0x0000000140902750

// 0x0000000140900FB0
void sub_0000000140900FB0(Object_140900FB0* pArg1)
{
    sub_0000000140902750(&pArg1->n98);
}
