// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014295EA90(float);   // 0x000000014295EA90
void sub_00000001429D78B0(void*, void*, void*, int, int);   // 0x00000001429D78B0

// 0x00000001429734E0
void sub_00000001429734E0(void* pArg1, void* pArg2, void* pArg3, float fArg4, float fArg5)
{
    int nLocal1 = (int)(sub_000000014295EA90(fArg5) * 255.0f + 0.5f);
    void* pLocal2;
    void* pLocal3 = *(void**)sub_00000001403D4670((Object_1403D4670*)(&pLocal2), *(float*)&pArg3 + 2.0f, *(float*)((char*)&pArg3 + 4) + 1.0f);
    void* pLocal4;
    void* pLocal5 = *(void**)sub_00000001403D4670((Object_1403D4670*)(&pLocal4), *(float*)&pArg2 + *(float*)&pArg3 + 1.0f, *(float*)((char*)&pArg2 + 4));
    sub_00000001429D78B0(pArg1, pLocal5, pLocal3, 1, nLocal1 << 24);
    int nLocal6 = nLocal1 << 24 | 0xFF0000 | 0xFF00 | 0xFF;
    void* pLocal7;
    sub_00000001429D78B0(pArg1, *(void**)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), *(float*)&pArg2 + *(float*)&pArg3, *(float*)((char*)&pArg2 + 4)), pArg3, 1, nLocal6);
    void* pLocal8;
    void* pLocal9 = *(void**)sub_00000001403D4670((Object_1403D4670*)(&pLocal8), *(float*)&pArg3 + 2.0f, *(float*)((char*)&pArg3 + 4) + 1.0f);
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), *(float*)&pArg2 + fArg4 - *(float*)&pArg3 - 1.0f, *(float*)((char*)&pArg2 + 4));
    sub_00000001429D78B0(pArg1, pLocal11, pLocal9, 0, nLocal1 << 24);
    int nLocal12 = nLocal1 << 24 | 0xFF0000 | 0xFF00 | 0xFF;
    void* pLocal13;
    sub_00000001429D78B0(pArg1, *(void**)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), *(float*)&pArg2 + fArg4 - *(float*)&pArg3, *(float*)((char*)&pArg2 + 4)), pArg3, 0, nLocal12);
}
