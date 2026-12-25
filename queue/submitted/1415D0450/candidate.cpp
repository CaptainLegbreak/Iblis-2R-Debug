// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D0450;
struct Object_1415D0450
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080

// 0x00000001415D0450
void* sub_00000001415D0450(Object_1415D0450* pArg1)
{
    pArg1->f00 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->f08 = 1.0f;
    pArg1->f0C = 1.0f;
    pArg1->f10 = 0.5f;
    pArg1->f14 = 0.5f;
    pArg1->f18 = 0.5f;
    pArg1->f1C = 0.5f;
    float fLocal1 = 1.0f;
    float fLocal2 = 0.0f;
    pArg1->f00 = *(float*)sub_0000000140539080(&pArg1->f00, &fLocal2, &fLocal1);
    float fLocal3 = 1.0f;
    float fLocal4 = 0.0f;
    pArg1->f04 = *(float*)sub_0000000140539080(&pArg1->f00, &fLocal4, &fLocal3);
    float fLocal5 = 1.0f;
    float fLocal6 = 0.0f;
    pArg1->f08 = *(float*)sub_0000000140539080(&pArg1->f08, &fLocal6, &fLocal5);
    float fLocal7 = 1.0f;
    float fLocal8 = 0.0f;
    pArg1->f08 = *(float*)sub_0000000140539080(&pArg1->f08, &fLocal8, &fLocal7);
    float fLocal9 = 1.0f;
    float fLocal10 = 0.0f;
    pArg1->f10 = *(float*)sub_0000000140539080(&pArg1->f10, &fLocal10, &fLocal9);
    float fLocal11 = 1.0f;
    float fLocal12 = 0.0f;
    pArg1->f14 = *(float*)sub_0000000140539080(&pArg1->f10, &fLocal12, &fLocal11);
    float fLocal13 = 1.0f;
    float fLocal14 = 0.0f;
    pArg1->f18 = *(float*)sub_0000000140539080(&pArg1->f18, &fLocal14, &fLocal13);
    float fLocal15 = 1.0f;
    float fLocal16 = 0.0f;
    pArg1->f1C = *(float*)sub_0000000140539080(&pArg1->f18, &fLocal16, &fLocal15);
    return pArg1;
}
