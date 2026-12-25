// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356580;
struct Object_140356580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void sub_0000000140357860(void*);   // 0x0000000140357860

// 0x0000000140356580
void sub_0000000140356580(Object_140356580* pArg1)
{
    if (pArg1->n08 != 0)
        sub_0000000140357860(&pArg1->n00);
}
