// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_14102C1A0;
struct Object_141014790;
struct Object_141014790_1;
struct Object_141014790_2;
struct Object_141014790_3;
struct Object_141014790
{
    void* _unk0x00[3];
};
struct Object_141014790_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_141014790_2
{
    void* p00;                          // 0x00
};
struct Object_141014790_3
{
    char _unk0x00[0x320];
    int n320;                           // 0x320
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_00000001403679B0(void*);   // 0x00000001403679B0
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_0000000141028440(void*);   // 0x0000000141028440
void* sub_0000000141029260(void*);   // 0x0000000141029260
void* sub_00000001410298F0(void*);   // 0x00000001410298F0
int sub_000000014102C190(void*);   // 0x000000014102C190
void* sub_000000014102C1A0(Object_14102C1A0*);   // 0x000000014102C1A0
int sub_000000014295AE10(void*, void*, int, int, void*, float, float, void*, int);   // 0x000000014295AE10
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142997060(void*);   // 0x0000000142997060

// 0x0000000141014790
void sub_0000000141014790(Object_141014790_3* pArg1, void* pArg2, Object_141014790_2* pArg3, float fArg4, unsigned char nArg5, void* pArg6)
{
    if (nArg5)
    {
        Object_141014790 tLocal1;
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 0.0f, 0.0f, 0.0f, 0.0f);
        sub_0000000142995D60(7, &tLocal1);
    }
    unsigned int nLocal2 = 0;
    void* pLocal3 = pArg1;
    Object_141014790_1* pLocal4 = (Object_141014790_1*)sub_0000000141028440(pLocal3);
    void* pLocal5 = sub_00000001410298F0(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_141014790_1*)(&pLocal4->nC8))
    {
        void* pLocal6 = pLocal4;
        sub_0000000142997060(pArg2);
        unsigned char nLocal7 = (void*)(unsigned long long)nLocal2 < sub_000000014102C1A0((Object_14102C1A0*)pArg6) ? true : false;
        if (nLocal7)
        {
            sub_0000000142995CA0(38, ((int*)sub_00000001403679B0(pArg6))[nLocal2]);
        }
        void* pLocal8 = pArg3->p00;
        void* pLocal9 = pLocal8;
        void* pLocal10 = pLocal9;
        int nLocal11 = pArg1->n320;
        int nLocal12 = sub_000000014102C190(pLocal6);
        void* pLocal13 = sub_0000000141029260(pLocal6);
        sub_000000014295AE10(gszEmptyAssertText, pLocal13, nLocal12, nLocal11, 0, 0.0f, fArg4, pLocal10, 4);
        if (nLocal7)
        {
            sub_0000000142995E00(1);
        }
        ++nLocal2;
    }
    if (nArg5)
    {
        sub_0000000142995E00(1);
    }
}
