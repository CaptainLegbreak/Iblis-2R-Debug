// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298CAE0;

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298CAE0(Object_14298CAE0*, void*);   // 0x000000014298CAE0
void sub_000000014298CB20(void*, int, unsigned char, float);   // 0x000000014298CB20
void* sub_00000001429D5F80(void*, void*, void*);   // 0x00000001429D5F80

// 0x00000001429CCAB0
void sub_00000001429CCAB0(Object_14298CAE0* pArg1, void* pArg2, void* pArg3, int nArg4, float fArg5)
{
    if (!(nArg4 & 0xFF000000))
        return;
    void* pLocal1;
    void* pLocal2;
    sub_000000014298CAE0(pArg1, sub_00000001429D5F80(&pLocal1, pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.5f, 0.5f)));
    void* pLocal3;
    void* pLocal4;
    sub_000000014298CAE0(pArg1, sub_00000001429D5F80(&pLocal3, pArg3, sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.5f, 0.5f)));
    sub_000000014298CB20(pArg1, nArg4, 0, fArg5);
}
