// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D4E70;
struct Object_1439D4E70_1;
struct Object_1439D4E70_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1439D4E70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void sub_00000001439D4C60(void*, float, float, float, float);   // 0x00000001439D4C60

// 0x00000001439D4E70
void sub_00000001439D4E70(Object_1439D4E70* pArg1, Object_1439D4E70_1* pArg2)
{
    Object_1439D4E70* pLocal1 = pArg1;
    sub_00000001439D4C60(pLocal1, 1.0f, 0.0f, 0.0f, 0.0f);
    void* pLocal2 = &pArg1->n10;
    sub_00000001439D4C60(pLocal2, 0.0f, 1.0f, 0.0f, 0.0f);
    void* pLocal3 = &pArg1->n20;
    sub_00000001439D4C60(pLocal3, 0.0f, 0.0f, 1.0f, 0.0f);
    void* pLocal4 = &pArg1->n30;
    sub_00000001439D4C60(pLocal4, pArg2->f00, pArg2->f04, pArg2->f08, 1.0f);
}
