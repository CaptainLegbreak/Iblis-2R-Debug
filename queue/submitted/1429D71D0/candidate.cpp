// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298CAE0;

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298CAE0(Object_14298CAE0*, void*);   // 0x000000014298CAE0
void sub_000000014298CB20(void*, int, unsigned char, float);   // 0x000000014298CB20
void* sub_00000001429D60A0(void*, void*);   // 0x00000001429D60A0
float sub_00000001429D6590(float, float);   // 0x00000001429D6590

// 0x00000001429D71D0
void sub_00000001429D71D0(Object_14298CAE0* pArg1, void* pArg2, int nArg3, float fArg4)
{
    float fLocal1 = sub_00000001429D6590(fArg4 / 5.0f, 1.0f);
    fArg4 -= fLocal1 * 0.5f;
    void* pLocal2;
    sub_00000001429D60A0(&pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal2), fLocal1 * 0.25f, fLocal1 * 0.25f));
    float fLocal3 = fArg4 / 3.0f;
    float fLocal4 = *(float*)&pArg2 + fLocal3;
    float fLocal5 = *(float*)((char*)&pArg2 + 4) + fArg4 - fLocal3 * 0.5f;
    void* pLocal6;
    sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal6), fLocal4 - fLocal3, fLocal5 - fLocal3));
    void* pLocal7;
    sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal7), fLocal4, fLocal5));
    void* pLocal8;
    sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal8), fLocal4 + fLocal3 * 2.0f, fLocal5 - fLocal3 * 2.0f));
    sub_000000014298CB20(pArg1, nArg3, 0, fLocal1);
}
