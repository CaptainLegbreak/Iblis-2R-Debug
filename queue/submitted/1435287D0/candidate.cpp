// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;
struct Object_1435287D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

void sub_00000001435286D0(void*, unsigned int);   // 0x00000001435286D0

// 0x00000001435287D0
void sub_00000001435287D0(Object_1435287D0* pArg1, int nArg2)
{
    sub_00000001435286D0(&pArg1->n00, nArg2 + pArg1->n18);
}
