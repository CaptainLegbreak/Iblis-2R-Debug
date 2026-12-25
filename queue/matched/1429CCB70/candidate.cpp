// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429CCB70;
struct Object_1429CCB70
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298CB20(void*, int, unsigned char, float);   // 0x000000014298CB20
void sub_00000001429D0360(void*, void*, void*, float, int);   // 0x00000001429D0360
void* sub_00000001429D5F80(void*, void*, void*);   // 0x00000001429D5F80
void* sub_00000001429D5FE0(void*, void*, void*);   // 0x00000001429D5FE0

// 0x00000001429CCB70
void sub_00000001429CCB70(Object_1429CCB70* pArg1, void* pArg2, void* pArg3, int nArg4, float fArg5, int nArg6, float fArg7)
{
    if (!(nArg4 & 0xFF000000))
        return;
    if (pArg1->n30 & 1)
    {
        void* pLocal1;
        void* pLocal2;
        void* pLocal3 = sub_00000001429D5FE0(&pLocal1, pArg3, sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.5f, 0.5f));
        void* pLocal4;
        void* pLocal5;
        void* pLocal6 = sub_00000001429D5F80(&pLocal4, pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.5f, 0.5f));
        sub_00000001429D0360(pArg1, pLocal6, pLocal3, fArg5, nArg6);
    }
    else
    {
        void* pLocal7;
        void* pLocal8;
        void* pLocal9 = sub_00000001429D5FE0(&pLocal7, pArg3, sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.49f, 0.49f));
        void* pLocal10;
        void* pLocal11;
        void* pLocal12 = sub_00000001429D5F80(&pLocal10, pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.5f, 0.5f));
        sub_00000001429D0360(pArg1, pLocal12, pLocal9, fArg5, nArg6);
    }
    sub_000000014298CB20(pArg1, nArg4, 1, fArg7);
}
