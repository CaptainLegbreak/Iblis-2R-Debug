// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385F3D0;
struct Object_1438608E0;
struct Object_14385F3D0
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
struct Object_1438608E0
{
    char _unk0x00[0x40];
};

void* sub_0000000143847590(void*);   // 0x0000000143847590
void* sub_000000014385FE90(void*, void*);   // 0x000000014385FE90
void* sub_00000001438608E0(Object_1438608E0*, int);   // 0x00000001438608E0

// 0x000000014385F3D0
void* sub_000000014385F3D0(void* pArg1, Object_14385F3D0* pArg2, float fArg3)
{
    float fLocal1 = pArg2->f18 * fArg3 / pArg2->f1C;
    float fLocal2 = (1.0f - pArg2->f18 - pArg2->f1C) * fArg3 / pArg2->f1C;
    float fLocal3 = pArg2->f00 * (pArg2->f14 - pArg2->f0C) + pArg2->f10 * (pArg2->f0C - pArg2->f04) + pArg2->f08 * (pArg2->f04 - pArg2->f14);
    float fLocal4 = (fLocal1 * (pArg2->f14 - pArg2->f0C) - pArg2->f08 * (fArg3 * (pArg2->f14 - 1.0f) + pArg2->f14 * (fLocal1 + fLocal2)) + pArg2->f10 * (fArg3 * (pArg2->f0C - 1.0f) + pArg2->f0C * (fLocal1 + fLocal2))) / fLocal3;
    float fLocal5 = (fLocal1 * (pArg2->f04 - pArg2->f14) + pArg2->f00 * (fArg3 * (pArg2->f14 - 1.0f) + pArg2->f14 * (fLocal1 + fLocal2)) - pArg2->f10 * (fArg3 * (pArg2->f04 - 1.0f) + pArg2->f04 * (fLocal1 + fLocal2))) / fLocal3;
    float fLocal6 = (fLocal1 * (pArg2->f0C - pArg2->f04) - pArg2->f00 * (fArg3 * (pArg2->f0C - 1.0f) + pArg2->f0C * (fLocal1 + fLocal2)) + pArg2->f08 * (fArg3 * (pArg2->f04 - 1.0f) + pArg2->f04 * (fLocal1 + fLocal2))) / fLocal3;
    Object_1438608E0 tLocal7;
    sub_0000000143847590(&tLocal7);
    float fLocal8 = fLocal4 * pArg2->f00;
    ((float*)sub_00000001438608E0(&tLocal7, 0))[0] = fLocal8;
    float fLocal9 = fLocal4 * pArg2->f04;
    ((float*)sub_00000001438608E0(&tLocal7, 0))[1] = fLocal9;
    float fLocal10 = fLocal4 * (1.0f - pArg2->f00 - pArg2->f04);
    ((float*)sub_00000001438608E0(&tLocal7, 0))[2] = fLocal10;
    float fLocal11 = fLocal5 * pArg2->f08;
    ((float*)sub_00000001438608E0(&tLocal7, 1))[0] = fLocal11;
    float fLocal12 = fLocal5 * pArg2->f0C;
    ((float*)sub_00000001438608E0(&tLocal7, 1))[1] = fLocal12;
    float fLocal13 = fLocal5 * (1.0f - pArg2->f08 - pArg2->f0C);
    ((float*)sub_00000001438608E0(&tLocal7, 1))[2] = fLocal13;
    float fLocal14 = fLocal6 * pArg2->f10;
    ((float*)sub_00000001438608E0(&tLocal7, 2))[0] = fLocal14;
    float fLocal15 = fLocal6 * pArg2->f14;
    ((float*)sub_00000001438608E0(&tLocal7, 2))[1] = fLocal15;
    float fLocal16 = fLocal6 * (1.0f - pArg2->f10 - pArg2->f14);
    ((float*)sub_00000001438608E0(&tLocal7, 2))[2] = fLocal16;
    sub_000000014385FE90(pArg1, &tLocal7);
    return pArg1;
}
