// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8BD50;
struct Object_142E8BD50
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
};

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60

// 0x0000000142E8BD50
void sub_0000000142E8BD50(Object_142E8BD50* pArg1, float fArg2)
{
    if (pArg1->f10 > 0.0f)
    {
        pArg1->f0C += fArg2;
        float fLocal1 = 1.0f;
        float fLocal2 = 0.0f;
        float fLocal3 = pArg1->f0C / pArg1->f10;
        float fLocal4 = *(float*)sub_00000001404ED230(&fLocal3, &fLocal2, &fLocal1);
        float fLocal5 = pArg1->f08;
        float fLocal6 = pArg1->f04;
        pArg1->f00 = sub_000000014057FE60(fLocal6, fLocal5, fLocal4);
        if (pArg1->f00 == pArg1->f08)
        {
            pArg1->f0C = 0.0f;
            pArg1->f10 = 0.0f;
        }
    }
}
