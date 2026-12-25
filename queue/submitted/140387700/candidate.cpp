// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140387700;
struct Object_140387700
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void sub_0000000140387680(void*);   // 0x0000000140387680

// 0x0000000140387700
void sub_0000000140387700(Object_140387700* pArg1)
{
    sub_0000000140387680(&pArg1->n90);
}
