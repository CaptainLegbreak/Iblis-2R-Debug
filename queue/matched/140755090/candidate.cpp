// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140755090;
struct Object_140755090
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                     // 0x120
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
float sub_0000000140386330(void*);   // 0x0000000140386330

// 0x0000000140755090
void sub_0000000140755090(Object_140755090* pArg1)
{
    sub_0000000140386330(&pArg1->n120);
    sub_0000000140356B90((Object_140356B90*)(&pArg1->n00));
}
