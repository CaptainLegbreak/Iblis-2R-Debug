// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D4340;
struct Object_1429D4340_1;
struct Object_1429D4340_1
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    char _unk0x18[0x28];
    float f40;                              // 0x40
    float f44;                              // 0x44
};
struct Object_1429D4340
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001429D09E0(void*, int, int);   // 0x00000001429D09E0
void sub_00000001429D0E70(void*, void*, void*, void*, void*, int);   // 0x00000001429D0E70
void* sub_00000001429D3B90(void*, unsigned short);   // 0x00000001429D3B90

// 0x00000001429D4340
void sub_00000001429D4340(Object_1429D4340_1* pArg1, void* pArg2, float fArg3, void* pArg4, int nArg5, unsigned short nArg6)
{
    Object_1429D4340* pLocal1 = (Object_1429D4340*)sub_00000001429D3B90(pArg1, nArg6);
    if (!pLocal1 || !(pLocal1->n00 >> 31 & 1))
        return;
    float fLocal2 = fArg3 >= 0.0f ? fArg3 / pArg1->f14 : 1.0f;
    *(float*)&pArg4 = (float)(int)(*(float*)&pArg4 + pArg1->f40);
    *(float*)((char*)&pArg4 + 4) = (float)(int)(*(float*)((char*)&pArg4 + 4) + pArg1->f44);
    sub_00000001429D09E0(pArg2, 6, 4);
    void* pLocal3;
    void* pLocal4 = sub_00000001403D4670((Object_1403D4670*)(&pLocal3), pLocal1->f20, pLocal1->f24);
    void* pLocal5;
    void* pLocal6 = sub_00000001403D4670((Object_1403D4670*)(&pLocal5), pLocal1->f18, pLocal1->f1C);
    void* pLocal7;
    void* pLocal8 = sub_00000001403D4670((Object_1403D4670*)(&pLocal7), *(float*)&pArg4 + pLocal1->f10 * fLocal2, *(float*)((char*)&pArg4 + 4) + pLocal1->f14 * fLocal2);
    void* pLocal9;
    void* pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal9), *(float*)&pArg4 + pLocal1->f08 * fLocal2, *(float*)((char*)&pArg4 + 4) + pLocal1->f0C * fLocal2);
    sub_00000001429D0E70(pArg2, pLocal10, pLocal8, pLocal6, pLocal4, nArg5);
}
