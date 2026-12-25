// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14294EE90;
struct Object_14294EE90_1;
struct Object_1429A4B20_1;
struct Object_1429CCB70;
struct Object_1429CFB30;
struct Object_14294EE90_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_14294EE90
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1DF];
    Object_1429CCB70* p2B0;                 // 0x2B0
};
struct Object_1429A4B20_1
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, void*, void*);   // 0x000000014295E650
void* sub_000000014295E6B0(void*, void*, void*);   // 0x000000014295E6B0
void* sub_000000014295E710(void*, void*);   // 0x000000014295E710
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_00000001429962A0(void*);   // 0x00000001429962A0
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70
void sub_00000001429CFB30(Object_1429CFB30*, void*, void*, void*, void*, void*, int);   // 0x00000001429CFB30

// 0x000000014294EE90
void sub_000000014294EE90(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_14294EE90_1* pArg6)
{
    Object_14294EE90* pLocal1 = (Object_14294EE90*)sub_000000014298C300();
    if (pLocal1->n83)
        return;
    void* pLocal2;
    Object_1429A4B20_1 tLocal3;
    sub_000000014298B1B0(&tLocal3, &pLocal1->nD0, sub_000000014295E650(&pLocal2, &pLocal1->nD0, pArg2));
    if (pArg6->f0C > 0.0f)
    {
        void* pLocal4;
        sub_000000014295E710(&tLocal3.n08, sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 2.0f, 2.0f));
    }
    sub_00000001429A4AE0(&tLocal3, -1.0f);
    if (!sub_00000001429A4B20(&tLocal3, 0, nullptr))
        return;
    if (pArg6->f0C > 0.0f)
    {
        Object_1429CCB70* pLocal5 = pLocal1->p2B0;
        int nLocal6 = sub_00000001429962A0(pArg6);
        sub_00000001429CCB70(pLocal5, &tLocal3, &tLocal3.n08, nLocal6, 0.0f, 15, 1.0f);
        Object_1429CCB70* pLocal7 = pLocal1->p2B0;
        int nLocal8 = sub_00000001429962A0(pArg5);
        void* pLocal9;
        void* pLocal10;
        void* pLocal11 = sub_000000014295E6B0(&pLocal9, &tLocal3.n08, sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 1.0f, 1.0f));
        void* pLocal12;
        void* pLocal13;
        void* pLocal14 = sub_000000014295E650(&pLocal12, &tLocal3, sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 1.0f, 1.0f));
        sub_00000001429CFB30((Object_1429CFB30*)pLocal7, pArg1, pLocal14, pLocal11, pArg3, pArg4, nLocal8);
        return;
    }
    Object_1429CCB70* pLocal15 = pLocal1->p2B0;
    int nLocal16 = sub_00000001429962A0(pArg5);
    sub_00000001429CFB30((Object_1429CFB30*)pLocal15, pArg1, &tLocal3, &tLocal3.n08, pArg3, pArg4, nLocal16);
}
