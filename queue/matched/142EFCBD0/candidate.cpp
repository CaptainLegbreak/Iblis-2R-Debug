// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFCBD0;
struct Object_142EFCBD0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void* sub_0000000142EFC920(void*);   // 0x0000000142EFC920
void* sub_0000000142EFC9C0(void*);   // 0x0000000142EFC9C0

// 0x0000000142EFCBD0
void* sub_0000000142EFCBD0(Object_142EFCBD0* pArg1)
{
    pArg1->f00 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->f08 = 0.0f;
    pArg1->f0C = 0.0f;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    sub_0000000142EFC9C0(&pArg1->n38);
    sub_0000000142EFC920(&pArg1->n58);
    return pArg1;
}
