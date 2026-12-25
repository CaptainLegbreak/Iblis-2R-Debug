// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ClutterSystem;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F00580;
struct Object_142F00580_3;
struct Object_1430D3660;
struct Object_143140B40;
struct Object_143140B40_1;
struct Object_143140B40_2;
struct Object_143140B40_3;
struct Object_143140B40_4;
struct Object_143140B40_5;
struct Object_143140B40_6;
struct Object_143140B40_7;
struct Object_143140B40_8;
struct Object_143140B40_9;
struct Object_143140B40_9
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_143140B40_8
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143140B40_7
{
    char _unk0x00;
};
struct Object_143140B40_6
{
    void* _unk0x00[5];
};
struct Object_143140B40_5
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143140B40_4
{
    char _unk0x00;
};
struct Object_143140B40_3
{
    void* _unk0x00[5];
};
struct Object_143140B40_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_143140B40_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_143140B40
{
    void* _unk0x00[2];
};
struct ClutterSystem
{
    Object_142EF9930* p00;                  // 0x00
    char _unk0x08[0x8];
    Object_142F00580* p10;                  // 0x10
};

extern char g_0000000147E23108[];   // 0x0000000147E23108
extern unsigned char g_0000000149A9CB5C;   // 0x0000000149A9CB5C
extern unsigned char g_0000000149A9CB5D;   // 0x0000000149A9CB5D
extern char g_000000014AFCC120[];   // 0x000000014AFCC120
extern char g_000000014AFCC1EC[];   // 0x000000014AFCC1EC
extern char g_000000014B02A0D0[];   // 0x000000014B02A0D0
extern void* g_000000014B02A338;   // 0x000000014B02A338
extern char g_000000014B02A340[];   // 0x000000014B02A340
extern char g_000000014B032EA0[];   // 0x000000014B032EA0
extern void* g_000000014B033108;   // 0x000000014B033108
extern void* g_000000014B033110;   // 0x000000014B033110
extern void* g_000000014B033118;   // 0x000000014B033118
extern void* g_000000014B033128;   // 0x000000014B033128
extern char g_000000014B033130[];   // 0x000000014B033130
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141024610(void*);   // 0x0000000141024610
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF4EF0(void*, void*, void*, void*);   // 0x0000000142EF4EF0
void sub_0000000142EF54B0(void*, int, void*, int, int);   // 0x0000000142EF54B0
void sub_0000000142EF5D50(void*, void*, unsigned char, unsigned char);   // 0x0000000142EF5D50
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_0000000142F00580(Object_142F00580*, Object_142F00580_3*, void*, int, int, int, void*);   // 0x0000000142F00580
void sub_00000001430D3660(Object_1430D3660*, void*);   // 0x00000001430D3660
void* sub_0000000143143A10(void*, void*);   // 0x0000000143143A10
void* sub_0000000143143B30(void*, void*);   // 0x0000000143143B30
void* sub_0000000143146040(void*, void*);   // 0x0000000143146040
bool sub_0000000143147C40(void*);   // 0x0000000143147C40
void* sub_0000000143148740(void*);   // 0x0000000143148740

// 0x0000000143140B40
void ComputePlacement(ClutterSystem* pArg1)
{
    Object_143140B40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147E23108, 1);
    Object_142F00580* pLocal2 = pArg1->p10;
    Object_142EF9930* pLocal3 = pArg1->p00;
    sub_0000000142EF4E30(pLocal3, -1, (char const*)"Clutter Placement");
    void* pLocal4 = sub_0000000142EF8B50();
    Object_142EF9930* pLocal5 = pArg1->p00;
    sub_0000000142EF9590(pLocal4, pLocal5, (void*)"Clutter Placement", nullptr, 0);
    Object_143140B40_1 tLocal6;
    sub_0000000142F002A0(pLocal2, &tLocal6, 0xDC10, 256, 0);
    memcpy(tLocal6.p08, (const void*)g_000000014B033130, 0xDC10);
    Object_142EF9930* pLocal7 = pArg1->p00;
    sub_0000000142EF54B0(pLocal7, 6, tLocal6.p00, tLocal6.n10, 0xDC10);
    Object_143140B40_2 tLocal8;
    sub_0000000142F002A0(pLocal2, &tLocal8, 64, 256, 0);
    memcpy(tLocal8.p08, (const void*)g_000000014AFCC120, 64);
    Object_142EF9930* pLocal9 = pArg1->p00;
    sub_0000000142EF54B0(pLocal9, 8, tLocal8.p00, tLocal8.n10, 64);
    if (g_0000000149A9CB5C)
    {
        Object_142EF9930* pLocal10 = pArg1->p00;
        sub_0000000142EF4E30(pLocal10, -1, (char const*)"Grass");
        void* pLocal11 = sub_0000000142EF8B50();
        Object_142EF9930* pLocal12 = pArg1->p00;
        sub_0000000142EF9590(pLocal11, pLocal12, (void*)"Grass", nullptr, 0);
        Object_142EF9930* pLocal13 = pArg1->p00;
        sub_0000000142EF5D50(pLocal13, g_000000014B033128, 4, 11);
        Object_143140B40_3 tLocal14;
        Object_143140B40_3* pLocal15 = &tLocal14;
        Object_143140B40_4 tLocal16 = {};
        void* pLocal17 = sub_0000000143143B30(pLocal15, &tLocal16);
        void* pLocal18 = g_000000014B033128;
        Object_143140B40_5* pLocal19 = (Object_143140B40_5*)sub_0000000141024610(pArg1->p00);
        sub_0000000142F00580(pLocal2, (Object_142F00580_3*)(pLocal19 ? &pLocal19->n20 : nullptr), pLocal18, 0, 16, 1, pLocal17);
        Object_142EF9930* pLocal20 = pArg1->p00;
        sub_0000000142EF5D50(pLocal20, g_000000014B033128, 11, 10);
        Object_142EF9930* pLocal21 = pArg1->p00;
        sub_0000000142EF5D50(pLocal21, g_000000014B033118, 7, 10);
        if (sub_0000000143147C40(g_000000014AFCC1EC))
            sub_00000001430D3660((Object_1430D3660*)g_000000014B032EA0, pArg1);
        Object_142EF9930* pLocal22 = pArg1->p00;
        sub_0000000142EF5D50(pLocal22, g_000000014B033128, 10, 4);
        Object_142EF9930* pLocal23 = pArg1->p00;
        sub_0000000142EF5D50(pLocal23, g_000000014B033118, 10, 7);
        Object_142EF9930_1* pLocal24 = (Object_142EF9930_1*)sub_0000000142EF8B50();
        Object_142EF9930* pLocal25 = pArg1->p00;
        sub_0000000142EF9930(pLocal24, pLocal25);
        sub_0000000142EF4D80(pArg1->p00);
    }
    if (g_0000000149A9CB5D)
    {
        Object_142EF9930* pLocal26 = pArg1->p00;
        sub_0000000142EF4E30(pLocal26, -1, (char const*)"Models");
        void* pLocal27 = sub_0000000142EF8B50();
        Object_142EF9930* pLocal28 = pArg1->p00;
        sub_0000000142EF9590(pLocal27, pLocal28, (void*)"Models", nullptr, 0);
        Object_142EF9930* pLocal29 = pArg1->p00;
        sub_0000000142EF5D50(pLocal29, g_000000014B033108, 8, 11);
        Object_143140B40_6 tLocal30;
        Object_143140B40_6* pLocal31 = &tLocal30;
        Object_143140B40_7 tLocal32 = {};
        void* pLocal33 = sub_0000000143143A10(pLocal31, &tLocal32);
        void* pLocal34 = g_000000014B033108;
        Object_143140B40_8* pLocal35 = (Object_143140B40_8*)sub_0000000141024610(pArg1->p00);
        sub_0000000142F00580(pLocal2, (Object_142F00580_3*)(pLocal35 ? &pLocal35->n20 : nullptr), pLocal34, 0, 384, 1, pLocal33);
        Object_142EF9930* pLocal36 = pArg1->p00;
        sub_0000000142EF5D50(pLocal36, g_000000014B033108, 11, 10);
        Object_142EF9930* pLocal37 = pArg1->p00;
        sub_0000000142EF5D50(pLocal37, g_000000014B02A338, 7, 10);
        if (sub_0000000143147C40(g_000000014AFCC1EC))
            sub_00000001430D3660((Object_1430D3660*)g_000000014B02A0D0, pArg1);
        Object_142EF9930* pLocal38 = pArg1->p00;
        sub_0000000142EF5D50(pLocal38, g_000000014B033108, 10, 8);
        Object_142EF9930* pLocal39 = pArg1->p00;
        sub_0000000142EF5D50(pLocal39, g_000000014B02A338, 10, 7);
        Object_142EF9930* pLocal40 = pArg1->p00;
        sub_0000000142EF5D50(pLocal40, g_000000014B033110, 4, 11);
        for (unsigned int nLocal41 = 0; (unsigned long long)nLocal41 < (unsigned long long)sub_0000000143148740(g_000000014B02A340); ++nLocal41)
        {
            Object_143140B40_9 tLocal42;
            tLocal42.n08 = 4;
            tLocal42.n00 = (int)((unsigned long long)*(unsigned int*)sub_0000000143146040(g_000000014B02A340, (void*)(unsigned long long)nLocal41) << 2);
            tLocal42.n04 = (int)((unsigned long long)nLocal41 * 20 + 4);
            Object_142EF9930* pLocal43 = pArg1->p00;
            sub_0000000142EF4EF0(pLocal43, g_000000014B033108, g_000000014B033110, &tLocal42);
        }
        Object_142EF9930* pLocal44 = pArg1->p00;
        sub_0000000142EF5D50(pLocal44, g_000000014B033110, 11, 4);
        Object_142EF9930_1* pLocal45 = (Object_142EF9930_1*)sub_0000000142EF8B50();
        Object_142EF9930* pLocal46 = pArg1->p00;
        sub_0000000142EF9930(pLocal45, pLocal46);
        sub_0000000142EF4D80(pArg1->p00);
    }
    Object_142EF9930_1* pLocal47 = (Object_142EF9930_1*)sub_0000000142EF8B50();
    Object_142EF9930* pLocal48 = pArg1->p00;
    sub_0000000142EF9930(pLocal47, pLocal48);
    sub_0000000142EF4D80(pArg1->p00);
    sub_000000014033AAB0(&tLocal1);
}
