// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E54880;
struct Object_140E54880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};

void sub_0000000140E54C80(void*);   // 0x0000000140E54C80

// 0x0000000140E54880
void sub_0000000140E54880(Object_140E54880* pArg1)
{
    if (pArg1->n58 != 0)
        sub_0000000140E54C80(&pArg1->n00);
}
