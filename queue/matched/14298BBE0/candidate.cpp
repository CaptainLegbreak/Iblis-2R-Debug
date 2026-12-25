// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298BBE0;
struct Object_14298BBE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    char _unk0x2C[0x34];
    unsigned char n60;                      // 0x60
};

void sub_000000014298D750(void*);   // 0x000000014298D750

// 0x000000014298BBE0
void sub_000000014298BBE0(Object_14298BBE0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n09 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 1;
    pArg1->f18 = 0.0f;
    pArg1->f14 = 0.0f;
    pArg1->f20 = 0.0f;
    pArg1->f1C = 0.0f;
    pArg1->f24 = 0.0f;
    pArg1->f28 = 0.0f;
    sub_000000014298D750(&pArg1->n60);
}
