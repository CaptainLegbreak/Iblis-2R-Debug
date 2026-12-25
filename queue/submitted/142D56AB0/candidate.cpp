// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D56AB0;
struct Object_142D56AB0_1;
struct Object_142D56AB0_2;
struct Object_142D56AB0
{
    char _unk0x00[0x2880];
    unsigned char n2880;                // 0x2880
};
struct Object_142D56AB0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142D56AB0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char g_000000014AFCD9B0[];   // 0x000000014AFCD9B0
extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
void sub_0000000140386E20(void**);   // 0x0000000140386E20
void* sub_0000000142D36720(void*, void*);   // 0x0000000142D36720
void* sub_0000000142D3ADC0(void*, void*);   // 0x0000000142D3ADC0
void WaitForAsyncTileTerrainJob();   // 0x0000000142D57A70
bool sub_0000000142D5D7A0(void*, void*);   // 0x0000000142D5D7A0
void sub_0000000142D6A7B0();   // 0x0000000142D6A7B0

// 0x0000000142D56AB0
void sub_0000000142D56AB0()
{
    if (sub_0000000142D5D7A0(g_000000014AFCD9B0, 0))
    {
        WaitForAsyncTileTerrainJob();
    }
    sub_0000000142D6A7B0();
    Object_142D56AB0* pLocal1 = (Object_142D56AB0*)g_000000014AFCDFF0;
    Object_142D56AB0_1* pLocal2 = (Object_142D56AB0_1*)pLocal1;
    void* pLocal3 = &pLocal1->n2880;
    for (; pLocal2 != pLocal3; pLocal2 = (Object_142D56AB0_1*)(&pLocal2->n20))
    {
        Object_142D56AB0_2* pLocal4 = (Object_142D56AB0_2*)pLocal2;
        void* pLocal5;
        sub_0000000142D36720(&pLocal5, 0);
        sub_0000000142D3ADC0(&pLocal4->n10, &pLocal5);
        sub_0000000140386E20(&pLocal5);
    }
}
