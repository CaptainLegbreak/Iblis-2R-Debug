// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014298C7B0(int);   // 0x000000014298C7B0
void* sub_000000014299FB40(void*, float);   // 0x000000014299FB40
void* sub_000000014299FB90(void*, void*);   // 0x000000014299FB90
float sub_00000001429A7480(int, int);   // 0x00000001429A7480

// 0x00000001429A76B0
void* sub_00000001429A76B0(void** pArg1, int nArg2, int nArg3, float fArg4, float fArg5)
{
    void* pLocal1;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f);
    if (nArg2 & 1)
    {
        float fLocal2 = sub_00000001429A7480(20, nArg3);
        float fLocal3 = fLocal2 - sub_00000001429A7480(19, nArg3);
        float fLocal4 = sub_00000001429A7480(18, nArg3);
        float fLocal5 = fLocal4 - sub_00000001429A7480(17, nArg3);
        void* pLocal6;
        sub_000000014299FB90(&pLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal6), fLocal5, fLocal3));
    }
    if (nArg2 & 2)
    {
        float fLocal7 = sub_00000001429A7480(7, nArg3);
        float fLocal8 = fLocal7 - sub_00000001429A7480(6, nArg3);
        float fLocal9 = sub_00000001429A7480(5, nArg3);
        float fLocal10 = fLocal9 - sub_00000001429A7480(4, nArg3);
        void* pLocal11;
        sub_000000014299FB90(&pLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal11), fLocal10, fLocal8));
    }
    if (nArg2 & 4)
    {
        float fLocal12 = sub_00000001429A7480(11, nArg3);
        float fLocal13 = fLocal12 - sub_00000001429A7480(10, nArg3);
        float fLocal14 = sub_00000001429A7480(9, nArg3);
        float fLocal15 = fLocal14 - sub_00000001429A7480(8, nArg3);
        void* pLocal16;
        sub_000000014299FB90(&pLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal16), fLocal15, fLocal13));
    }
    if (fArg4 != 0.0f && sub_000000014298C7B0(14))
        sub_000000014299FB40(&pLocal1, fArg4);
    if (fArg5 != 0.0f && sub_000000014298C7B0(15))
        sub_000000014299FB40(&pLocal1, fArg5);
    *pArg1 = pLocal1;
    return pArg1;
}
