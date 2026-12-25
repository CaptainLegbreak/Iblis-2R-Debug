// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0D7A0;
struct Object_143D0D7A0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
};

void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0

// 0x0000000143D0D7A0
void* sub_0000000143D0D7A0(Object_143D0D7A0* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    sub_00000001404EDCB0(&pArg1->n08);
    sub_00000001404EDCB0(&pArg1->n10);
    pArg1->p18 = pArg2;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    return pArg1;
}
