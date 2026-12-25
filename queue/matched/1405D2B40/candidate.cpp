// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405CEF10;
struct Object_1405D2B40;
struct Object_1405D2B40_1;
struct Object_1405D2B40
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x4];
};
struct Object_1405D2B40_1
{
    void* _unk0x00[2];
};

extern Object_1405CEF10 g_0000000149E61760[];   // 0x0000000149E61760
extern int g_0000000149E62ED0;   // 0x0000000149E62ED0
void sub_00000001405D34D0(void*, void*, float, unsigned char, int);   // 0x00000001405D34D0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142996F70(void*);   // 0x0000000142996F70

// 0x00000001405D2B40
void sub_00000001405D2B40(void* pArg1, float fArg2, unsigned char nArg3, void* pArg4)
{
    sub_000000014294E2A0(pArg1, 0);
    if (nArg3)
    {
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"%6.2f", (double)(float)((Object_1405D2B40*)g_0000000149E61760)[g_0000000149E62ED0].n0C);
    }
    Object_1405D2B40_1 tLocal1;
    sub_00000001405D34D0(sub_0000000142996F70(&tLocal1), &pArg4, fArg2, 0, 0);
}
