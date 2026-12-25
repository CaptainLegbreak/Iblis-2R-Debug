// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D8500;
struct Object_1429D8500_1;
struct Object_1429D8500_2;
struct Object_1429D8500_3;
struct Object_1429D8500_4;
struct Object_1429D8500_5;
struct Object_1429D8500_5
{
    void* _unk0x00[2];
};
struct Object_1429D8500_4
{
    char _unk0x00[0x8];
};
struct Object_1429D8500_3
{
    char _unk0x00[0x28];
    Object_1429D8500_2* p28;                // 0x28
};
struct Object_1429D8500_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    Object_1429D8500_4 t08;                 // 0x08
    char _unk0x10[0x4];
};
struct Object_1429D8500_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429D8500
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001429D5F80(void*, void*, void*);   // 0x00000001429D5F80
void* sub_00000001429D5FE0(void*, void*, void*);   // 0x00000001429D5FE0
void* sub_00000001429D6140(void*, void*, void*);   // 0x00000001429D6140
void* sub_00000001429D61F0(void*, void*, void*);   // 0x00000001429D61F0
void* sub_00000001429D62A0(void*, void*, void*, void*);   // 0x00000001429D62A0
void* sub_00000001429D65E0(void*, void*, void*);   // 0x00000001429D65E0

// 0x00000001429D8500
void sub_00000001429D8500(Object_1429D8500_3* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, unsigned char nArg8)
{
    Object_1429D8500 tLocal1;
    sub_00000001429D5FE0(&tLocal1, pArg5, pArg4);
    Object_1429D8500_1 tLocal2;
    sub_00000001429D5FE0(&tLocal2, pArg7, pArg6);
    void* pLocal3;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal3), tLocal1.f00 != 0.0f ? tLocal2.f00 / tLocal1.f00 : 0.0f, tLocal1.f04 != 0.0f ? tLocal2.f04 / tLocal1.f04 : 0.0f);
    Object_1429D8500_2* pLocal4 = &pArg1->p28[nArg2];
    Object_1429D8500_2* pLocal5 = &pArg1->p28[nArg3];
    if (nArg8)
    {
        void* pLocal6;
        sub_00000001429D6140(&pLocal6, pArg6, pArg7);
        void* pLocal7;
        sub_00000001429D61F0(&pLocal7, pArg6, pArg7);
        for (Object_1429D8500_2* pLocal8 = pLocal4; pLocal8 < pLocal5; ++pLocal8)
        {
            void* pLocal9 = pLocal7;
            void* pLocal10;
            void* pLocal11;
            void* pLocal12;
            void* pLocal13;
            void* pLocal14 = sub_00000001429D5F80(&pLocal10, pArg6, sub_00000001429D65E0(&pLocal11, sub_00000001429D5FE0(&pLocal12, sub_00000001403D4670((Object_1403D4670*)(&pLocal13), pLocal8->f00, pLocal8->f04), pArg4), &pLocal3));
            void* pLocal15;
            pLocal8->t08 = *(Object_1429D8500_4*)sub_00000001429D62A0(&pLocal15, pLocal14, &pLocal6, pLocal9);
        }
        return;
    }
    for (Object_1429D8500_2* pLocal16 = pLocal4; pLocal16 < pLocal5; ++pLocal16)
    {
        Object_1429D8500_5 tLocal17;
        void* pLocal18;
        void* pLocal19;
        void* pLocal20;
        pLocal16->t08 = *(Object_1429D8500_4*)sub_00000001429D5F80(&tLocal17, pArg6, sub_00000001429D65E0(&pLocal18, sub_00000001429D5FE0(&pLocal19, sub_00000001403D4670((Object_1403D4670*)(&pLocal20), pLocal16->f00, pLocal16->f04), pArg4), &pLocal3));
    }
}
