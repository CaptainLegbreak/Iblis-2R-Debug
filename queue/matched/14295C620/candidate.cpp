// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImVec2;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_14295EED0;
struct Object_14298CAE0;
struct Object_142995F60;
struct Object_14295C620;
struct Object_14295C620_1;
struct Object_14295C620_2;
struct Object_14295C620_3;
struct Object_14295C620_4;
struct Object_14295C620_5;
struct Object_14295C620_6;
struct Object_14295C620_7;
struct Object_14295C620
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    double fD0;                         // 0xD0
    char _unk0xD8[0x84];
    unsigned char n15C;                 // 0x15C
    char _unk0x15D[0xB];
    float a168[16];
    int n1A8;                           // 0x1A8
    char _unk0x1AC[0x104];
    void* p2B0;                         // 0x2B0
};
struct Object_14295C620_6
{
    long long _unk0x00[2];
};
struct Object_14295C620_1
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0xB7];
    Object_14295C620_6 a1620[48];
    char _unk0x1920[0x8];
    float f1928;                        // 0x1928
};
struct Object_14295C620_2
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_14295C620_3
{
    char _unk0x00[0x48];
    float f48;                          // 0x48
    float f4C;                          // 0x4C
};
struct Object_14295C620_4
{
    float f00;                          // 0x00
};
struct Object_14295C620_5
{
    float f00;                          // 0x00
};
struct Object_14295C620_7
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
float sub_000000014295EED0(Object_14295EED0*, float, float, float);   // 0x000000014295EED0
void* sub_000000014298C300();   // 0x000000014298C300
void* sub_00000001429956A0(void*);   // 0x00000001429956A0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142995F60(int, Object_142995F60*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090
void sub_00000001429D71D0(Object_14298CAE0*, void*, int, float);   // 0x00000001429D71D0

// 0x000000014295C620
bool sub_000000014295C620(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_14295C620* pLocal1 = (Object_14295C620*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return false;
    }
    Object_14295C620_1* pLocal2 = (Object_14295C620_1*)GImGui_00000001434F0E50;
    Object_14295C620_3* pLocal3 = (Object_14295C620_3*)(&pLocal2->n1568);
    void* pLocal4 = *(void**)&pLocal1->fD0;
    Object_14295C620_2 tLocal5;
    sub_000000014299A6C0(&tLocal5, pArg1, 0, 1, -1.0f);
    int nLocal6 = (nArg4 ? 0 : 8) | 0x2400000;
    unsigned char nLocal9;
    if (!pLocal1->n1A8)
    {
        float fLocal7 = tLocal5.f00;
        *(float*)((char*)pLocal1 + 208) += (float)(int)(pLocal3->f48 * 0.5f);
        void* pLocal8;
        sub_0000000142995F60(13, (Object_142995F60*)sub_00000001403D4670((Object_1403D4670*)(&pLocal8), pLocal3->f48 * 2.0f, pLocal3->f4C));
        void* pLocal10;
        nLocal9 = (unsigned char)sub_0000000142959ED0((char const*)pArg1, 0, nLocal6, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), fLocal7, 0.0f));
        sub_0000000142996030(1);
        *(float*)((char*)pLocal1 + 208) += (float)(int)(pLocal3->f48 * (-0.5f));
    }
    else
    {
        void* pLocal12;
        float fLocal11 = pArg2 ? ((Object_14295C620_4*)sub_000000014299A6C0(&pLocal12, pArg2, 0, 0, -1.0f))->f00 : 0.0f;
        void* pLocal13 = &pLocal1->n15C;
        float fLocal14 = sub_000000014295EED0((Object_14295EED0*)pLocal13, tLocal5.f00, fLocal11, (float)(int)(pLocal2->f1928 * 1.20000005f));
        void* pLocal16;
        float fLocal15 = sub_000000014295ECB0(0.0f, ((Object_14295C620_5*)sub_00000001429956A0(&pLocal16))->f00 - fLocal14);
        void* pLocal17;
        nLocal9 = (unsigned char)sub_0000000142959ED0((char const*)pArg1, 0, nLocal6 | 0x800000, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal17), fLocal14, 0.0f));
        if (fLocal11 > 0.0f)
        {
            sub_0000000142995D60(0, &pLocal2->a1620[1]);
            void* pLocal18;
            void* pLocal19;
            sub_00000001429A8090(((Object_14295C620_7*)sub_000000014295E650(&pLocal18, (Object_14295E650*)(&pLocal4), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal19), pLocal1->a168[1] + fLocal15, 0.0f)))->p00, (long long)pArg2, 0, 0);
            sub_0000000142995E00(1);
        }
        if (nArg3)
        {
            float fLocal20 = pLocal2->f1928 * 0.865999997f;
            int nLocal21 = sub_0000000142996220(nArg4 ? 0 : 1, 1.0f);
            void* pLocal24;
            void* pLocal23;
            void* pLocal22 = ((Object_14295C620_7*)sub_000000014295E650(&pLocal23, (Object_14295E650*)(&pLocal4), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal24), pLocal1->a168[2] + fLocal15 + pLocal2->f1928 * 0.400000006f, pLocal2->f1928 * 0.134000003f * 0.5f)))->p00;
            void* pLocal25 = pLocal22;
            void* pLocal26 = pLocal25;
            void* pLocal27 = pLocal1->p2B0;
            sub_00000001429D71D0((Object_14298CAE0*)pLocal27, pLocal26, nLocal21, fLocal20);
        }
    }
    do
    {
    } while (false);
    return *(bool*)&nLocal9;
}
