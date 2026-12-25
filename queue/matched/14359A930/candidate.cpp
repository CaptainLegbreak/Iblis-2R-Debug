// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359A930;
struct Object_14359A930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};

void sub_0000000143530BA0(void*);   // 0x0000000143530BA0
void sub_000000014359A870(void*);   // 0x000000014359A870

// 0x000000014359A930
void sub_000000014359A930(Object_14359A930* pArg1)
{
    sub_000000014359A870(&pArg1->n48);
    sub_0000000143530BA0(&pArg1->n30);
    sub_000000014359A870(&pArg1->n18);
    sub_0000000143530BA0(&pArg1->n00);
}
