// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C1690;
struct Object_1429C1690
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void sub_00000001429C1BE0(void*);   // 0x00000001429C1BE0
void sub_00000001429C2120(void*);   // 0x00000001429C2120
void sub_00000001429C2A30(void*);   // 0x00000001429C2A30

// 0x00000001429C1690
void sub_00000001429C1690(Object_1429C1690* pArg1)
{
    sub_00000001429C2A30(pArg1);
    sub_00000001429C2120(&pArg1->n10);
    sub_00000001429C1BE0(&pArg1->n00);
}
