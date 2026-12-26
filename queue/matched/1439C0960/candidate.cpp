// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_140539230;
struct Object_1439C0960;
struct Object_1439C0960_1;
struct Object_1439C0960_2;
struct Object_1439C0960
{
    char _unk0x00[0x128];
    float f128;                         // 0x128
    float f12C;                         // 0x12C
    unsigned char a130[619];
    unsigned char n39B;                 // 0x39B
};
struct Object_1439C0960_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1439C0960_2
{
    Object_1439C0960_2() = default;
    Object_1439C0960_2(float, float);   // 0x00000001403D4670
    // iblis: differs a constructor
    long long n00;                      // 0x00
};

extern void* g_000000014B0E73A0;   // 0x000000014B0E73A0
extern char g_000000014B0E73C0[5];   // 0x000000014B0E73C0
extern char g_000000014B0E73C8[];   // 0x000000014B0E73C8
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
void* sub_000000014298EB80();   // 0x000000014298EB80
void* sub_00000001436F0930(void*);   // 0x00000001436F0930
void sub_00000001436F09A0(void*);   // 0x00000001436F09A0

struct Position_140539230
{
    Position_140539230(int, int);   // 0x0000000140539230
    int nX;
    int nY;
};
// 0x00000001439C0960
void sub_00000001439C0960()
{
    Object_1439C0960* pLocal1 = (Object_1439C0960*)sub_000000014298EB80();
    if (pLocal1->n39B)
    {
        Position_140539230 pLocal2{ (int)pLocal1->f128, (int)pLocal1->f12C };
        sub_00000001436F09A0(*(void**)&pLocal2);
    }
    Object_1439C0960_1 tLocal3;
    sub_00000001436F0930(&tLocal3);
    Object_1439C0960_2 tLocal4 = { (float)tLocal3.n00, (float)tLocal3.n04 };
    *(long long*)((char*)pLocal1 + 296) = tLocal4.n00;
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        pLocal1->a130[nLocal5] = (unsigned char)g_000000014B0E73C0[nLocal5] || ((unsigned char*)g_000000014B0E73C8)[nLocal5] ? 1 : 0;
        if ((unsigned char)g_000000014B0E73C0[nLocal5])
        {
            *(long long*)((char*)pLocal1 + 296) = (long long)g_000000014B0E73A0;
        }
        g_000000014B0E73C0[nLocal5] = 0;
    }
}
