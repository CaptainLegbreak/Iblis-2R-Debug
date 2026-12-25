// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D1960;
struct Object_1429D1960_1;
struct Object_1429D1960_2;
struct Object_1429D1960_3;
#pragma pack(push, 1)
struct Object_1429D1960_3
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)
struct Object_1429D1960_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    int n20;                                // 0x20
};
struct Object_1429D1960_1
{
    char _unk0x00[0x8];
    Object_1429D1960_2** p08;               // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1429D1960
{
    void* _unk0x00[2];
};

void* sub_000000014298B4E0(void*, int);   // 0x000000014298B4E0
bool sub_000000014298D8F0(void*);   // 0x000000014298D8F0
void sub_000000014298E830(void*, int);   // 0x000000014298E830
void* sub_00000001429BF0F0(void*);   // 0x00000001429BF0F0
void sub_00000001429C1960(void*);   // 0x00000001429C1960
void* sub_00000001429C2440(void*, int);   // 0x00000001429C2440
void sub_00000001429F2AB0(void*, int);   // 0x00000001429F2AB0
void sub_00000001429F2F00(void*, void*);   // 0x00000001429F2F00

// 0x00000001429D1960
void sub_00000001429D1960(Object_1429D1960_1* pArg1)
{
    Object_1429D1960 tLocal1;
    sub_00000001429BF0F0(&tLocal1);
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    for (int nLocal2 = 0; nLocal2 < pArg1->n10; ++nLocal2)
    {
        Object_1429D1960_2* pLocal3 = pArg1->p08[nLocal2];
        if (sub_000000014298D8F0(&pLocal3->n10))
            continue;
        sub_00000001429F2AB0(&tLocal1, pLocal3->n10);
        for (int nLocal4 = 0; nLocal4 < pLocal3->n10; ++nLocal4)
        {
            void* pLocal5 = &pLocal3->n20;
            void* pLocal6 = &pLocal3->n10;
            Object_1429D1960_3 tLocal7;
            tLocal7 = *(Object_1429D1960_3*)sub_00000001429C2440(pLocal5, *(unsigned short*)sub_000000014298B4E0(pLocal6, nLocal4));
            *(Object_1429D1960_3*)sub_00000001429C2440(&tLocal1, nLocal4) = tLocal7;
        }
        void* pLocal8 = &pLocal3->n20;
        sub_00000001429F2F00(pLocal8, &tLocal1);
        void* pLocal9 = &pLocal3->n10;
        sub_000000014298E830(pLocal9, 0);
        pArg1->n18 += pLocal3->n20;
    }
    sub_00000001429C1960(&tLocal1);
}
