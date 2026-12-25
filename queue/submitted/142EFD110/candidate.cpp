// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFD110;
struct Object_142EFD110
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
};

void* sub_0000000142EFC920(void*);   // 0x0000000142EFC920

// 0x0000000142EFD110
void* sub_0000000142EFD110(Object_142EFD110* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n04 = 0;
    pArg1->f08 = 0.0f;
    pArg1->f0C = 0.0f;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    sub_0000000142EFC920(&pArg1->n58);
    return pArg1;
}
