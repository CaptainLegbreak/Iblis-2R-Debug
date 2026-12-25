// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F35F0;
struct Object_1434F35F0_1;
struct Object_1434F35F0_2;
struct Object_1434F35F0
{
    long long _unk0x00[32];
};
struct Object_1434F35F0_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x113];
    Object_1434F35F0_2* p130;           // 0x130
};
struct Object_1434F35F0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};

void* sub_0000000140901570(void*, void*);   // 0x0000000140901570
void* sub_00000001409015B0(void*, void*);   // 0x00000001409015B0
char const* ReadFileUnbuffered(int);   // 0x00000001434F22C0
int sub_00000001434F2530(void*, int, void*, int, void*, int);   // 0x00000001434F2530
void sub_00000001437D66F0(int, void*, int, void*, unsigned char, int, int, int);   // 0x00000001437D66F0
// iblis: differs the caller passes 8 arguments

// 0x00000001434F35F0
unsigned int sub_00000001434F35F0(Object_1434F35F0_1* pArg1, int nArg2, void* pArg3, int nArg4)
{
    unsigned int nLocal2;
    int nLocal1 = sub_00000001434F2530(pArg1, nArg2, pArg3, nArg4, &nLocal2, 0);
    if (!nLocal1)
    {
        return nLocal2;
    }
    int nLocal3 = sub_00000001434F2530(pArg1, nArg2, pArg3, nArg4, &nLocal2, 1);
    if (!nLocal3)
    {
        return nLocal2;
    }
    Object_1434F35F0 tLocal4;
    sub_00000001409015B0(&tLocal4, (void*)"File        = ");
    sub_0000000140901570(&tLocal4, &pArg1->n1C);
    sub_0000000140901570(&tLocal4, (void*)"\nCached Read = ");
    sub_0000000140901570(&tLocal4, (void*)ReadFileUnbuffered(nLocal1));
    sub_0000000140901570(&tLocal4, (void*)"\nRaw Read    = ");
    sub_0000000140901570(&tLocal4, (void*)ReadFileUnbuffered(nLocal3));
    sub_00000001437D66F0(-0x7AEFFF7D, &pArg1->p130->n24, -4, &tLocal4, 0, 1, 0, 0x11111111);
    return 0;
}
