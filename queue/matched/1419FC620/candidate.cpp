// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FC620;
struct Object_1419FC620
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};

float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60

// 0x00000001419FC620
void sub_00000001419FC620(Object_1419FC620* pArg1, float fArg2)
{
    if (pArg1->f24 >= 0.0f)
        pArg1->f24 += fArg2;
    else
        pArg1->f24 = 0.0f;
    if (pArg1->f24 >= pArg1->f20 + pArg1->f28)
    {
        pArg1->n14 = 1;
        pArg1->f0C = 0.0f;
        pArg1->f10 = 0.0f;
        return;
    }
    if (pArg1->f24 >= pArg1->f20)
    {
        float fLocal1 = (pArg1->f24 - pArg1->f20) / pArg1->f28;
        pArg1->f0C = sub_000000014057FE60(pArg1->f18, 0.0f, fLocal1);
        pArg1->f10 = sub_000000014057FE60(pArg1->f1C, 0.0f, fLocal1);
    }
}
