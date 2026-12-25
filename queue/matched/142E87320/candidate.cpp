// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E87320;
struct Object_142E87320
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                      // 0x2C
};

void* sub_0000000142E87420(void*, void*);   // 0x0000000142E87420
void* sub_0000000142E874F0(void*, float, float);   // 0x0000000142E874F0

// 0x0000000142E87320
void* sub_0000000142E87320(Object_142E87320* pArg1)
{
    pArg1->f00 = 1.0f;
    pArg1->f04 = 1.0f;
    pArg1->f08 = 0.05f;
    pArg1->f0C = 3.0f;
    pArg1->n10 = 0;
    sub_0000000142E874F0(&pArg1->n14, 0.05f, 0.5f);
    void* pLocal1 = &pArg1->n20;
    sub_0000000142E87420(pLocal1, &pArg1->n14);
    void* pLocal2 = &pArg1->n2C;
    sub_0000000142E87420(pLocal2, &pArg1->n14);
    return pArg1;
}
