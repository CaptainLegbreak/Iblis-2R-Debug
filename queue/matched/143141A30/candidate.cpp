// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ClutterSystem;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_143141A30;
struct Object_143141A30_1;
struct Object_143141A30_2;
struct Object_143141A30_3;
struct Object_143141A30_4;
struct Object_143141A30_5;
struct Object_143141A30_6;
struct Object_14315C860;
struct Object_143141A30_6
{
    char _unk0x00[0x730];
    void* p730;                             // 0x730
};
struct Object_143141A30_5
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_143141A30_4
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_143141A30_3
{
    char _unk0x00[0x8];
};
struct Object_143141A30_2
{
    char _unk0x00[0x38];
};
struct Object_143141A30_1
{
    Object_142EF9930* p00;                  // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_143141A30
{
    char _unk0x00[0x10];
};

extern char g_0000000147E23158[];   // 0x0000000147E23158
extern unsigned char g_0000000149A9CB5C;   // 0x0000000149A9CB5C
extern char g_000000014AFCC1EC[];   // 0x000000014AFCC1EC
extern char g_000000014B031360[];   // 0x000000014B031360
extern void* g_000000014B033128;   // 0x000000014B033128
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140386C80(void*);   // 0x0000000140386C80
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000140396440(void*);   // 0x0000000140396440
void* sub_00000001403978C0(void*);   // 0x00000001403978C0
void* sub_0000000142C86DF0(void*, void*);   // 0x0000000142C86DF0
void* sub_0000000142D05EE0(void*);   // 0x0000000142D05EE0
unsigned long long sub_0000000142D6B9A0(void*, void*);   // 0x0000000142D6B9A0
// iblis: differs eight bytes of the result are used here
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6FE0(void*, void*, int, int, void*, int);   // 0x0000000142EF6FE0
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void* sub_0000000143142150();   // 0x0000000143142150
bool sub_0000000143147C40(void*);   // 0x0000000143147C40
void sub_000000014315C860(Object_14315C860*, void**, void*, int, void*, void*, void*, unsigned char);   // 0x000000014315C860

// 0x0000000143141A30
void RenderGrass(ClutterSystem* pArg1, void* pArg2, void* pArg3)
{
    Object_143141A30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147E23158, 1);
    void* pLocal2 = ((Object_143141A30_1*)pArg3)->p10;
    Object_142EF9930* pLocal3 = ((Object_143141A30_1*)pArg3)->p00;
    sub_0000000142EF4E30(pLocal3, -1, (char const*)"Clutter");
    void* pLocal4 = sub_0000000142EF8B50();
    Object_142EF9930* pLocal5 = ((Object_143141A30_1*)pArg3)->p00;
    sub_0000000142EF9590(pLocal4, pLocal5, (void*)"Clutter", nullptr, 0);
    if (sub_0000000143147C40(g_000000014AFCC1EC) && g_0000000149A9CB5C)
    {
        Object_143141A30_2 tLocal6;
        sub_0000000142D05EE0(&tLocal6);
        Object_143141A30_2* pLocal7 = &tLocal6;
        Object_143141A30_3* pLocal8 = (Object_143141A30_3*)sub_0000000140396440(pLocal7);
        for (Object_143141A30_3* pLocal9 = (Object_143141A30_3*)sub_00000001403978C0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            void* pLocal10;
            sub_0000000142C86DF0(&pLocal10, pLocal8);
            Object_142EF9930* pLocal11 = ((Object_143141A30_1*)pArg3)->p00;
            sub_0000000142EF4E30(pLocal11, -1, (char const*)"Grass");
            void* pLocal12 = sub_0000000142EF8B50();
            Object_142EF9930* pLocal13 = ((Object_143141A30_1*)pArg3)->p00;
            sub_0000000142EF9590(pLocal12, pLocal13, (void*)"Grass", nullptr, 0);
            Object_14315C860* pLocal14 = (Object_14315C860*)sub_0000000142D6B9A0(g_000000014B031360, pArg2);
            if (pLocal14)
            {
                sub_000000014315C860(pLocal14, (void**)pArg3, pLocal2, 0, nullptr, nullptr, nullptr, 0);
                void* pLocal15 = ((Object_143141A30_1*)pArg3)->p10;
                Object_143141A30_4 tLocal16;
                sub_0000000142F002A0(pLocal15, &tLocal16, 0xDC10, 256, 0);
                memcpy(tLocal16.p08, sub_0000000143142150(), 0xDC10);
                Object_142EF9930* pLocal17 = ((Object_143141A30_1*)pArg3)->p00;
                sub_0000000142EF66F0(pLocal17, 21, tLocal16.p00, tLocal16.n10, 0xDC10);
                void* pLocal18 = ((Object_143141A30_1*)pArg3)->p10;
                Object_143141A30_5 tLocal19;
                sub_0000000142F002A0(pLocal18, &tLocal19, 16, 256, 0);
                int* pLocal20 = tLocal19.p08;
                *pLocal20 = *(int*)sub_00000001403888E0(&pLocal10);
                Object_142EF9930* pLocal21 = ((Object_143141A30_1*)pArg3)->p00;
                sub_0000000142EF66F0(pLocal21, 7, tLocal19.p00, tLocal19.n10, 16);
                Object_142EF9930* pLocal22 = ((Object_143141A30_1*)pArg3)->p00;
                void* pLocal23 = ((Object_143141A30_6*)sub_00000001403888E0(&pLocal10))->p730;
                sub_0000000142EF6690(pLocal22, 10, pLocal23);
                Object_142EF9930* pLocal24 = ((Object_143141A30_1*)pArg3)->p00;
                sub_0000000142EF6FE0(pLocal24, g_000000014B033128, 0, 1, nullptr, 0);
            }
            Object_142EF9930_1* pLocal25 = (Object_142EF9930_1*)sub_0000000142EF8B50();
            Object_142EF9930* pLocal26 = ((Object_143141A30_1*)pArg3)->p00;
            sub_0000000142EF9930(pLocal25, pLocal26);
            sub_0000000142EF4D80(((Object_143141A30_1*)pArg3)->p00);
            sub_0000000140386E50(&pLocal10);
        }
        sub_0000000140386C80(&tLocal6);
    }
    Object_142EF9930_1* pLocal27 = (Object_142EF9930_1*)sub_0000000142EF8B50();
    Object_142EF9930* pLocal28 = ((Object_143141A30_1*)pArg3)->p00;
    sub_0000000142EF9930(pLocal27, pLocal28);
    sub_0000000142EF4D80(((Object_143141A30_1*)pArg3)->p00);
    sub_000000014033AAB0(&tLocal1);
}
