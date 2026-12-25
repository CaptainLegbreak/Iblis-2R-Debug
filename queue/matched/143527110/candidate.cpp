// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527110;
struct Object_143527110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

void sub_00000001435286D0(void*, unsigned int);   // 0x00000001435286D0

// 0x0000000143527110
void sub_0000000143527110(Object_143527110* pArg1)
{
    sub_00000001435286D0(&pArg1->n00, pArg1->n18);
}
