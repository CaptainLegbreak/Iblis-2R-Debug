// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6E3C0;
struct Object_142B6E3C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0

// 0x0000000142B6E3C0
void* sub_0000000142B6E3C0(Object_142B6E3C0* pArg1)
{
    pArg1->n00 = 48;
    pArg1->n01 = 8;
    pArg1->n04 = 0;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    sub_000000014101D1C0(&pArg1->n28);
    return pArg1;
}
