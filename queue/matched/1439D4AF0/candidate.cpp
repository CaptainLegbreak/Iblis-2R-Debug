// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D4AF0;
struct Object_1439D4AF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void sub_00000001439D4C60(void*, float, float, float, float);   // 0x00000001439D4C60

// 0x00000001439D4AF0
void sub_00000001439D4AF0(Object_1439D4AF0* pArg1, float fArg2, float fArg3, float fArg4)
{
    Object_1439D4AF0* pLocal1 = pArg1;
    sub_00000001439D4C60(pLocal1, fArg2, 0.0f, 0.0f, 0.0f);
    void* pLocal2 = &pArg1->n10;
    sub_00000001439D4C60(pLocal2, 0.0f, fArg3, 0.0f, 0.0f);
    void* pLocal3 = &pArg1->n20;
    sub_00000001439D4C60(pLocal3, 0.0f, 0.0f, fArg4, 0.0f);
    void* pLocal4 = &pArg1->n30;
    sub_00000001439D4C60(pLocal4, 0.0f, 0.0f, 0.0f, 1.0f);
}
