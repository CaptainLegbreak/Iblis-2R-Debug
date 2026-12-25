// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_141025300;
struct Object_1439BAD20;
struct Object_1439BAD20_1;
struct Object_1439BAD20
{
    char _unk0x00[0x7DFD0];
    void* p7DFD0;                       // 0x7DFD0
    char _unk0x7DFD8[0x8];
    int n7DFE0;                         // 0x7DFE0
};
struct Object_1439BAD20_1
{
    long long _unk0x00[2];
};

extern char g_000000014B0E6D80[];   // 0x000000014B0E6D80
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_0000000141025300(Object_141025300*);   // 0x0000000141025300
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x00000001439BAD20
void sub_00000001439BAD20(Object_1439BAD20* pArg1)
{
    unsigned char nLocal1 = 0;
    if (pArg1->n7DFE0 > 2)
    {
        sub_0000000142995D60(21, (Object_1439BAD20_1*)g_000000014B0E6D80 + pArg1->n7DFE0);
        nLocal1 = 1;
    }
    void* pLocal3;
    void* pLocal2 = sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
    void* pLocal4 = pArg1->p7DFD0;
    if (sub_000000014294EC40(pLocal4, pLocal2))
    {
        sub_0000000141025300((Object_141025300*)pArg1);
    }
    if (nLocal1)
    {
        sub_0000000142995E00(1);
    }
}
