// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1403D4670
{
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001429CD0F0(void*, void*, void*, void*, int);   // 0x00000001429CD0F0

// 0x00000001429D78B0
void sub_00000001429D78B0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_1403D4670 tLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    void* pLocal14;
    void* pLocal15;
    void* pLocal16;
    switch (nArg4)
    {
    case 0:
        pLocal16 = sub_00000001403D4670((Object_1403D4670*)(&pLocal8), *(float*)&pArg2 + *(float*)&pArg3, *(float*)((char*)&pArg2 + 4) + *(float*)((char*)&pArg3 + 4));
        pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&pLocal7), *(float*)&pArg2 + *(float*)&pArg3, *(float*)((char*)&pArg2 + 4) - *(float*)((char*)&pArg3 + 4));
        sub_00000001429CD0F0(pArg1, pLocal15, pLocal16, &pArg2, nArg5);
        break;
    case 1:
        pLocal14 = sub_00000001403D4670((Object_1403D4670*)(&pLocal6), *(float*)&pArg2 - *(float*)&pArg3, *(float*)((char*)&pArg2 + 4) - *(float*)((char*)&pArg3 + 4));
        pLocal13 = sub_00000001403D4670((Object_1403D4670*)(&pLocal5), *(float*)&pArg2 - *(float*)&pArg3, *(float*)((char*)&pArg2 + 4) + *(float*)((char*)&pArg3 + 4));
        sub_00000001429CD0F0(pArg1, pLocal13, pLocal14, &pArg2, nArg5);
        break;
    case 2:
        pLocal12 = sub_00000001403D4670((Object_1403D4670*)(&pLocal4), *(float*)&pArg2 - *(float*)&pArg3, *(float*)((char*)&pArg2 + 4) + *(float*)((char*)&pArg3 + 4));
        pLocal11 = sub_00000001403D4670((Object_1403D4670*)(&pLocal3), *(float*)&pArg2 + *(float*)&pArg3, *(float*)((char*)&pArg2 + 4) + *(float*)((char*)&pArg3 + 4));
        sub_00000001429CD0F0(pArg1, pLocal11, pLocal12, &pArg2, nArg5);
        break;
    case 3:
        pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal2), *(float*)&pArg2 + *(float*)&pArg3, *(float*)((char*)&pArg2 + 4) - *(float*)((char*)&pArg3 + 4));
        pLocal9 = sub_00000001403D4670(&tLocal1, *(float*)&pArg2 - *(float*)&pArg3, *(float*)((char*)&pArg2 + 4) - *(float*)((char*)&pArg3 + 4));
        sub_00000001429CD0F0(pArg1, pLocal9, pLocal10, &pArg2, nArg5);
    }
}
