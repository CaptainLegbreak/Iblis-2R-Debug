// The code of 0x00000001405D2A90 with other addresses and constants; the names are placeholders.
struct Object_1405CEF10;
struct Object_1405D29E0;
struct Object_1405D29E0_1;
struct Object_1405D29E0
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_1405D29E0_1
{
    void* _unk0x00[2];
};

extern Object_1405CEF10 g_0000000149E61760[];   // 0x0000000149E61760
extern int g_0000000149E62ED0;   // 0x0000000149E62ED0
void sub_00000001405D3210(void*, void*, float, unsigned char, int);   // 0x00000001405D3210
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142996F70(void*);   // 0x0000000142996F70

// 0x00000001405D29E0
void sub_00000001405D29E0(void* pArg1, float fArg2, unsigned char nArg3, void* pArg4)
{
    sub_000000014294E2A0(pArg1, 0);
    if (nArg3)
    {
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"%6.2f", (double)(float)((Object_1405D29E0*)g_0000000149E61760)[g_0000000149E62ED0].n10);
    }
    Object_1405D29E0_1 tLocal1;
    sub_00000001405D3210(sub_0000000142996F70(&tLocal1), &pArg4, fArg2, 0, 0);
}
