// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

typedef int QsortCompare(const void*, const void*);
struct ImGuiContext;
struct Object_1403D4670;
struct Object_142974EA0;
struct Object_142974EA0_1;
struct Object_14298B080;
struct Object_14298C370;
struct Object_14298CAE0;
struct Object_14298DE90;
struct Object_1429A4890_1;
struct Object_1429605D0;
struct Object_1429605D0_1;
struct Object_1429605D0_2;
struct Object_1429605D0_3;
struct Object_1429605D0_4;
struct Object_1429605D0_5;
struct Object_1429605D0
{
    char _unk0x00[0x15A0];
    void* p15A0;                        // 0x15A0
    char _unk0x15A8[0x460];
    int n1A08;                          // 0x1A08
    char _unk0x1A0C[0x74];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x5B8];
    void* p2040;                        // 0x2040
    char _unk0x2048[0x28];
    unsigned char n2070;                // 0x2070
};
struct Object_1429605D0_1
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
    char _unk0x3C[0x47];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    float fD0;                          // 0xD0
    char _unk0xD4[0x1DC];
    void* p2B0;                         // 0x2B0
};
struct Object_1429605D0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0xC];
    int n20;                            // 0x20
    int n24;                            // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    char _unk0x38[0x8];
    float f40;                          // 0x40
    char _unk0x44[0x14];
    int n58;                            // 0x58
    char _unk0x5C[0x5];
    unsigned char n61;                  // 0x61
    char _unk0x62[0x6];
    void* p68;                          // 0x68
};
struct Object_1429605D0_3
{
    void* _unk0x00[2];
};
struct Object_1429605D0_4
{
    long long _unk0x00[2];
};
struct Object_1429605D0_5
{
    long long _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_0000000142974EA0(Object_142974EA0*, Object_142974EA0_1*);   // 0x0000000142974EA0
void* sub_0000000142974F60(Object_14298B080*, void*);   // 0x0000000142974F60
float sub_000000014298C370(Object_14298C370*);   // 0x000000014298C370
void sub_000000014298DE90(Object_14298DE90*, void*);   // 0x000000014298DE90
int sub_0000000142996220(int, float);   // 0x0000000142996220
void sub_00000001429A4840(int);   // 0x00000001429A4840
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
void sub_00000001429CCAB0(Object_14298CAE0*, void*, void*, int, float);   // 0x00000001429CCAB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x00000001429605D0
bool sub_00000001429605D0(Object_1429605D0_2* pArg1, void* pArg2, int nArg3)
{
    Object_1429605D0* pLocal1 = (Object_1429605D0*)GImGui_00000001434F0E50;
    Object_1429605D0_1* pLocal2 = (Object_1429605D0_1*)pLocal1->p1A80;
    if (pLocal2->n83)
    {
        return false;
    }
    if (!(nArg3 & 0x100000))
    {
        sub_00000001429A4840(pArg1->n10);
    }
    void* pLocal3 = &pLocal1->n2070;
    Object_1429605D0_3 tLocal4;
    sub_000000014298DE90((Object_14298DE90*)pLocal3, sub_0000000142974F60((Object_14298B080*)(&tLocal4), pArg1));
    pLocal1->p2040 = pArg1;
    if (pArg1->n20 == pLocal1->n1A08)
    {
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x19DB), 0);
        return true;
    }
    if (nArg3 & 1 && !(pArg1->n58 & 1) && pArg1->n00 > 1 && pArg1->n24 != -1)
    {
        qsort(pArg1->p08, (long long)pArg1->n00, 32, (QsortCompare*)sub_0000000142974EA0);
    }
    if (!(nArg3 & 192))
    {
        nArg3 |= 64;
    }
    pArg1->n58 = nArg3;
    *(Object_1429605D0_4*)(&pArg1->f28) = *(Object_1429605D0_4*)pArg2;
    pArg1->n61 = 1;
    pArg1->n24 = pArg1->n20;
    pArg1->n20 = pLocal1->n1A08;
    *(Object_1429605D0_5*)&pArg1->p68 = *(Object_1429605D0_5*)&pLocal1->p15A0;
    float fLocal5 = *(float*)((char*)pArg1 + 108);
    float fLocal6 = sub_000000014298C370((Object_14298C370*)(&pArg1->f28));
    float fLocal7 = pArg1->f40;
    void* pLocal9;
    void* pLocal8 = sub_00000001403D4670((Object_1403D4670*)(&pLocal9), fLocal7, fLocal6);
    sub_00000001429A4890((Object_1429A4890_1*)pLocal8, fLocal5);
    pLocal2->fD0 = pArg1->f28;
    int nLocal10 = sub_0000000142996220(nArg3 & 0x200000 ? 35 : 37, 1.0f);
    float fLocal11 = pArg1->f34 - 1.0f;
    float fLocal12 = pArg1->f28 - (float)(int)(pLocal2->f38 * 0.5f);
    float fLocal13 = pArg1->f30 + (float)(int)(pLocal2->f38 * 0.5f);
    void* pLocal14 = pLocal2->p2B0;
    void* pLocal16;
    void* pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&pLocal16), fLocal13, fLocal11);
    void* pLocal18;
    void* pLocal17 = sub_00000001403D4670((Object_1403D4670*)(&pLocal18), fLocal12, fLocal11);
    sub_00000001429CCAB0((Object_14298CAE0*)pLocal14, pLocal17, pLocal15, nLocal10, 1.0f);
    return true;
}
