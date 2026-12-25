// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F20F0;
struct Object_1452F20F0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_0000000143776220(void*);   // 0x0000000143776220

// 0x00000001452F20F0
void sub_00000001452F20F0(Object_1452F20F0** pArg1)
{
    sub_0000000143776220(&(*pArg1)->n80);
}
