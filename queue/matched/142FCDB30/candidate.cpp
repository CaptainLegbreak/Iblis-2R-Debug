// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCDB30;
struct Object_142FCDB30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                      // 0x90
};

void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
void sub_00000001412C7770(void*);   // 0x00000001412C7770

// 0x0000000142FCDB30
void sub_0000000142FCDB30(Object_142FCDB30* pArg1)
{
    sub_00000001406E4A20(&pArg1->n90);
    sub_00000001412C7770(&pArg1->n00);
}
