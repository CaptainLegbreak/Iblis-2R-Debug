// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B2F20;
struct Object_1435B2F20
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
};

extern char g_000000014823ACE0[];   // 0x000000014823ACE0

// 0x00000001435B2F20
void* sub_00000001435B2F20(Object_1435B2F20* pArg1)
{
    pArg1->n00 = 512;
    pArg1->n04 = 0;
    pArg1->p08 = g_000000014823ACE0;
    pArg1->n10 = 1;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n3C = 0x10000;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 1;
    pArg1->n51 = 1;
    return pArg1;
}
