// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A6E30;
struct Object_1444A6E30_1;
struct Object_1444A6E30_2;
struct Object_1444A6E30_3;
struct Object_1444A6E30_4;
struct Object_1444A6E30
{
    long long _unk0x00[1038];
};
struct Object_1444A6E30_2
{
    long long _unk0x00[16];
};
struct Object_1444A6E30_1
{
    char _unk0x00[0x6150];
    Object_1444A6E30_2 a6150[1];
};
struct Object_1444A6E30_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2017];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
};
struct Object_1444A6E30_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern char g_000000014B8A12A0[];   // 0x000000014B8A12A0
// iblis: differs only its bytes are used here
bool sub_00000001444A4230(unsigned char, void*);   // 0x00000001444A4230

// 0x00000001444A6E30
void sub_00000001444A6E30(Object_1444A6E30_1* pArg1, unsigned char nArg2, int nArg3)
{
    Object_1444A6E30_3* pLocal1 = (Object_1444A6E30_3*)(&((Object_1444A6E30*)pArg1)[nArg3]);
    Object_1444A6E30_4* pLocal2 = (Object_1444A6E30_4*)(&pArg1->a6150[nArg3]);
    unsigned char nLocal3 = (unsigned char)sub_00000001444A4230(nArg2, pLocal2);
    int nLocal4 = ((unsigned char*)g_0000000148A32930)[nLocal3] << 2;
    int nLocal5 = ((unsigned char*)g_0000000148A32920)[nLocal3] << 2;
    ((void (*)(int, int, void*, void*, void*, void*, void*, void*))((void*)(*(long long*)g_000000014B8A12A0)))(nLocal5, nLocal4, &pLocal1->n00, (void*)(long long)nLocal4, pLocal1->p2018, (void*)(long long)pLocal1->n2020, pLocal2->p10, (void*)(long long)pLocal2->n18);
}
