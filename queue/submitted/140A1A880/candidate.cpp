// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1A880;
struct Object_140A1A880
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x5F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};

void* Array_140A19140(void*);   // 0x0000000140A19140
void* Array_140A194A0(void*);   // 0x0000000140A194A0

// 0x0000000140A1A880
void* sub_0000000140A1A880(Object_140A1A880* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    Array_140A19140(&pArg1->n28);
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    Array_140A194A0(&pArg1->n90);
    return pArg1;
}
