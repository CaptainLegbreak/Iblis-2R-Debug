// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298CAE0;
struct Object_1429D0030;
struct Object_1429D0030_1;
struct Object_1429D0360;
struct Object_1429D0360_1;
struct Object_1429D0360_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429D0360
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_0000000140421070(float);   // 0x0000000140421070
void sub_000000014298CAE0(Object_14298CAE0*, void*);   // 0x000000014298CAE0
void sub_00000001429D0030(Object_1429D0030*, Object_1429D0030_1*, float, int, int);   // 0x00000001429D0030
float sub_00000001429D6540(float, float);   // 0x00000001429D6540

// 0x00000001429D0360
void sub_00000001429D0360(Object_14298CAE0* pArg1, Object_1429D0360_1* pArg2, Object_1429D0360* pArg3, float fArg4, int nArg5)
{
    fArg4 = sub_00000001429D6540(fArg4, sub_0000000140421070(pArg3->f00 - pArg2->f00) * ((nArg5 & 3) != 3 && (nArg5 & 0xC) != 12 ? 1.0f : 0.5f) - 1.0f);
    fArg4 = sub_00000001429D6540(fArg4, sub_0000000140421070(pArg3->f04 - pArg2->f04) * ((nArg5 & 5) != 5 && (nArg5 & 0xA) != 10 ? 1.0f : 0.5f) - 1.0f);
    if (0.0f >= fArg4 || nArg5 == 0)
    {
        sub_000000014298CAE0(pArg1, pArg2);
        void* pLocal1;
        sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal1), pArg3->f00, pArg2->f04));
        sub_000000014298CAE0(pArg1, pArg3);
        void* pLocal2;
        sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal2), pArg2->f00, pArg3->f04));
        return;
    }
    float fLocal3 = nArg5 & 1 ? fArg4 : 0.0f;
    float fLocal4 = nArg5 & 2 ? fArg4 : 0.0f;
    float fLocal5 = nArg5 & 8 ? fArg4 : 0.0f;
    float fLocal6 = nArg5 & 4 ? fArg4 : 0.0f;
    void* pLocal7;
    sub_00000001429D0030((Object_1429D0030*)pArg1, (Object_1429D0030_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), pArg2->f00 + fLocal3, pArg2->f04 + fLocal3), fLocal3, 6, 9);
    void* pLocal8;
    sub_00000001429D0030((Object_1429D0030*)pArg1, (Object_1429D0030_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal8), pArg3->f00 - fLocal4, pArg2->f04 + fLocal4), fLocal4, 9, 12);
    void* pLocal9;
    sub_00000001429D0030((Object_1429D0030*)pArg1, (Object_1429D0030_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal9), pArg3->f00 - fLocal5, pArg3->f04 - fLocal5), fLocal5, 0, 3);
    Object_1403D4670 tLocal10;
    sub_00000001429D0030((Object_1429D0030*)pArg1, (Object_1429D0030_1*)sub_00000001403D4670(&tLocal10, pArg2->f00 + fLocal6, pArg3->f04 - fLocal6), fLocal6, 3, 6);
}
