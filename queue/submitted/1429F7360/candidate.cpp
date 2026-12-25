// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_1429F7360;
struct Object_1429F7360_1;
struct Object_1429F7360
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    char _unk0x10[0x118];
    float f128;                         // 0x128
    float f12C;                         // 0x12C
};
struct Object_1429F7360_1
{
    unsigned char n00;                  // 0x00
};

extern int g_000000014AFBEFC4;   // 0x000000014AFBEFC4
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
void* sub_000000014298EB80();   // 0x000000014298EB80
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs the result is used here
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_00000001429952E0(float);   // 0x00000001429952E0
void sub_00000001429979B0();   // 0x00000001429979B0
bool sub_0000000142997E50(void*, int);   // 0x0000000142997E50
bool sub_000000014299B3D0(void*);   // 0x000000014299B3D0

// 0x00000001429F7360
int sub_00000001429F7360(Object_1429F7360_1* pArg1)
{
    float fLocal1 = 10.0f;
    Object_1429F7360* pLocal2 = (Object_1429F7360*)sub_000000014298EB80();
    if (g_000000014AFBEFC4 != -1)
    {
        void* pLocal3;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal3), g_000000014AFBEFC4 & 1 ? pLocal2->f08 - 10.0f : 10.0f, g_000000014AFBEFC4 & 2 ? pLocal2->f0C - 10.0f : 10.0f);
        void* pLocal4;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal4), g_000000014AFBEFC4 & 1 ? 1.0f : 0.0f, g_000000014AFBEFC4 & 2 ? 1.0f : 0.0f);
        sub_0000000142994F80((Object_142994F80*)(&pLocal3), 1, (Object_142994F80_1*)(&pLocal4));
    }
    sub_00000001429952E0(0.349999994f);
    int nLocal5 = 0xC116B;
    if (g_000000014AFBEFC4 != -1)
    {
        nLocal5 |= 4;
    }
    if (sub_0000000142991060((void*)"Example: Simple overlay", pArg1, nLocal5))
    {
        sub_000000014294E2D0((void*)"Simple overlay\nin the corner of the screen.\n(right-click to change position)");
        sub_000000014294DFB0();
        if (sub_000000014299B3D0(0))
        {
            sub_000000014294E2D0((void*)"Mouse Position: (%.1f,%.1f)", (double)pLocal2->f128, (double)pLocal2->f12C);
        }
        else
        {
            sub_000000014294E2D0((void*)"Mouse Position: <invalid>");
        }
        if (sub_0000000142997E50(0, 1))
        {
            if (sub_000000014295C620((void*)"Custom", 0, g_000000014AFBEFC4 == -1 ? true : false, 1))
            {
                g_000000014AFBEFC4 = -1;
            }
            if (sub_000000014295C620((void*)"Top-left", 0, !g_000000014AFBEFC4 ? true : false, 1))
            {
                g_000000014AFBEFC4 = 0;
            }
            if (sub_000000014295C620((void*)"Top-right", 0, g_000000014AFBEFC4 == 1 ? true : false, 1))
            {
                g_000000014AFBEFC4 = 1;
            }
            if (sub_000000014295C620((void*)"Bottom-left", 0, g_000000014AFBEFC4 == 2 ? true : false, 1))
            {
                g_000000014AFBEFC4 = 2;
            }
            if (sub_000000014295C620((void*)"Bottom-right", 0, g_000000014AFBEFC4 == 3 ? true : false, 1))
            {
                g_000000014AFBEFC4 = 3;
            }
            if (pArg1 && sub_000000014295C620((void*)"Close", 0, 0, 1))
            {
                pArg1->n00 = 0;
            }
            sub_00000001429979B0();
        }
    }
    return sub_0000000142994530();
}
