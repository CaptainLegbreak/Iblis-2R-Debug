// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_142962B70;
struct Object_14298CAE0;
struct Object_1429A4B20_1;
struct Object_1429CD2F0;
struct Object_142962B70
{
    char _unk0x00[0x2B0];
    Object_1429CD2F0* p2B0;                 // 0x2B0
};
struct Object_1429A4B20_1
{
    void* _unk0x00[2];
};
struct ImGuiContext
{
    char _unk0x00[0x15A0];
    unsigned char n15A0;                    // 0x15A0
    char _unk0x15A1[0x387];
    float f1928;                            // 0x1928
    char _unk0x192C[0x154];
    Object_142962B70* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E600(void*, void*, float);   // 0x000000014295E600
void* sub_000000014295E650(void*, void*, void*);   // 0x000000014295E650
void* sub_000000014295E760(void*, void*);   // 0x000000014295E760
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_00000001429649A0(void*, int, void*, void*, int);   // 0x00000001429649A0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C200(void*, void*);   // 0x000000014298C200
int sub_0000000142996220(int, float);   // 0x0000000142996220
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429CCAB0(Object_14298CAE0*, void*, void*, int, float);   // 0x00000001429CCAB0
void sub_00000001429CD2F0(Object_1429CD2F0*, void*, float, int, int);   // 0x00000001429CD2F0

// 0x0000000142962B70
bool sub_0000000142962B70(int nArg1, void* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142962B70* pLocal2 = pLocal1->CurrentWindow;
    void* pLocal3;
    void* pLocal4 = sub_000000014295E600(&pLocal3, &pLocal1->n15A0, 2.0f);
    void* pLocal5;
    void* pLocal6;
    void* pLocal7 = sub_000000014295E650(&pLocal5, pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal6), pLocal1->f1928, pLocal1->f1928));
    void* pLocal8;
    Object_1429A4B20_1 tLocal9;
    sub_000000014298B1B0(&tLocal9, pArg2, sub_000000014295E650(&pLocal8, pLocal7, pLocal4));
    bool bLocal10 = !sub_00000001429A4B20(&tLocal9, nArg1, nullptr);
    unsigned char nLocal11;
    unsigned char nLocal12;
    bool bLocal13 = sub_00000001429649A0(&tLocal9, nArg1, &nLocal11, &nLocal12, 0);
    if (bLocal10)
        return bLocal13;
    int nLocal14 = sub_0000000142996220(nLocal12 ? 23 : 22, 1.0f);
    void* pLocal15;
    sub_000000014298C200(&tLocal9, &pLocal15);
    if (nLocal11)
    {
        Object_1429CD2F0* pLocal16 = pLocal2->p2B0;
        float fLocal17 = sub_000000014295ECB0(2.0f, pLocal1->f1928 * 0.5f + 1.0f);
        sub_00000001429CD2F0(pLocal16, &pLocal15, fLocal17, nLocal14, 12);
    }
    float fLocal18 = pLocal1->f1928 * 0.5f * 0.7071f - 1.0f;
    int nLocal19 = sub_0000000142996220(0, 1.0f);
    void* pLocal20;
    sub_000000014295E760(&pLocal15, sub_00000001403D4670((Object_1403D4670*)(&pLocal20), 0.5f, 0.5f));
    Object_1429CD2F0* pLocal21 = pLocal2->p2B0;
    void* pLocal22;
    void* pLocal23;
    void* pLocal24 = sub_000000014295E650(&pLocal22, &pLocal15, sub_00000001403D4670((Object_1403D4670*)(&pLocal23), -fLocal18, -fLocal18));
    void* pLocal25;
    void* pLocal26;
    void* pLocal27 = sub_000000014295E650(&pLocal25, &pLocal15, sub_00000001403D4670((Object_1403D4670*)(&pLocal26), fLocal18, fLocal18));
    sub_00000001429CCAB0((Object_14298CAE0*)pLocal21, pLocal27, pLocal24, nLocal19, 1.0f);
    Object_1429CD2F0* pLocal28 = pLocal2->p2B0;
    void* pLocal29;
    void* pLocal30;
    void* pLocal31 = sub_000000014295E650(&pLocal29, &pLocal15, sub_00000001403D4670((Object_1403D4670*)(&pLocal30), -fLocal18, fLocal18));
    void* pLocal32;
    void* pLocal33;
    void* pLocal34 = sub_000000014295E650(&pLocal32, &pLocal15, sub_00000001403D4670((Object_1403D4670*)(&pLocal33), fLocal18, -fLocal18));
    sub_00000001429CCAB0((Object_14298CAE0*)pLocal28, pLocal34, pLocal31, nLocal19, 1.0f);
    return bLocal13;
}
