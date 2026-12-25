// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430F2850;
struct Object_1430F2850
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float* p08;                             // 0x08
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790

// 0x00000001430F2850
float sub_00000001430F2850(Object_1430F2850* pArg1, float* pArg2)
{
    float fLocal1 = 0.5f;
    float fLocal2 = -pArg1->f00 * pArg1->f04 * (*pArg2 - 0.5f) + 1.0f;
    float fLocal3 = *(float*)sub_0000000140547790(&fLocal2, &fLocal1);
    *pArg1->p08 += fLocal3;
    *pArg2 += 0.16666667f;
    return fLocal3;
}
