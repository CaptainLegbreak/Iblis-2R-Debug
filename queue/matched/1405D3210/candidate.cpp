// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_1405CEF10;
struct Object_1405D3210;
struct Object_1405D3210_1;
struct Object_1405D3210_2;
struct Object_1405D3210
{
    void* _unk0x00[3];
};
struct Object_1405D3210_1
{
    void* p00;                          // 0x00
};
struct Object_1405D3210_2
{
};

extern Object_1405CEF10 g_0000000149E61760[];   // 0x0000000149E61760
extern int g_0000000149E62ED0;   // 0x0000000149E62ED0
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_00000001405DA5B0(void*);   // 0x00000001405DA5B0
void sub_000000014295AEB0(void*, void*, void*, int, int, void*, float, float, void*);   // 0x000000014295AEB0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142997060(void*);   // 0x0000000142997060

// 0x00000001405D3210
void sub_00000001405D3210(void* pArg1, Object_1405D3210_1* pArg2, float fArg3, unsigned char nArg4, int nArg5)
{
    if (nArg4)
    {
        Object_1405D3210 tLocal1;
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 0.0f, 0.0f, 0.0f, 0.0f);
        sub_0000000142995D60(7, &tLocal1);
    }
    sub_0000000142997060(pArg1);
    unsigned char nLocal2 = nArg5 ? true : false;
    if (nLocal2)
    {
        sub_0000000142995CA0(38, nArg5);
    }
    Object_1405D3210_2 tLocal6 = {};
    void* pLocal3 = pArg2->p00;
    int nLocal4 = g_0000000149E62ED0;
    void* pLocal5 = sub_00000001405DA5B0(&tLocal6);
    sub_000000014295AEB0((void*)"", pLocal5, g_0000000149E61760, 300, nLocal4, 0, 0.0f, fArg3, pLocal3);
    if (nLocal2)
    {
        sub_0000000142995E00(1);
    }
    if (nArg4)
    {
        sub_0000000142995E00(1);
    }
}
