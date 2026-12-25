// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_142950350;
struct Object_142950350_1;
struct Object_142950350_2;
struct Object_142950350_2
{
    void* _unk0x00[2];
};
struct Object_142950350_1
{
    char _unk0x00[0x38];
    float f38;                              // 0x38
};
struct Object_142950350
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x23];
    float fF4;                              // 0xF4
    char _unk0xF8[0x1B8];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x1568];
    unsigned char n1568;                    // 0x1568
    char _unk0x1569[0x3B];
    float f15A4;                            // 0x15A4
    char _unk0x15A8[0x380];
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, void*, void*);   // 0x000000014295E650
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(void*, int, void*);   // 0x00000001429A4B20
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429D7170(void*, void*, int);   // 0x00000001429D7170

// 0x0000000142950350
void sub_0000000142950350()
{
    Object_142950350* pLocal1 = (Object_142950350*)sub_000000014298C300();
    if (pLocal1->n83)
        return;
    ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
    Object_142950350_1* pLocal3 = (Object_142950350_1*)(&pLocal2->n1568);
    float fLocal4 = pLocal2->f1928;
    float fLocal5 = sub_000000014295EC60(pLocal1->fF4, pLocal2->f1928 + pLocal2->f15A4 * 2.0f);
    float fLocal6 = sub_000000014295ECB0(fLocal5, fLocal4);
    void* pLocal7;
    void* pLocal8;
    Object_142950350_2 tLocal9;
    sub_000000014298B1B0(&tLocal9, &pLocal1->nD0, sub_000000014295E650(&pLocal7, &pLocal1->nD0, sub_00000001403D4670((Object_1403D4670*)(&pLocal8), pLocal2->f1928, fLocal6)));
    sub_00000001429A4AE0(&tLocal9, -1.0f);
    if (!sub_00000001429A4B20(&tLocal9, 0, nullptr))
    {
        sub_0000000142996790(0.0f, pLocal3->f38 * 2.0f);
        return;
    }
    int nLocal10 = sub_0000000142996220(0, 1.0f);
    void* pLocal11;
    void* pLocal12;
    void* pLocal13 = *(void**)sub_000000014295E650(&pLocal11, &tLocal9, sub_00000001403D4670((Object_1403D4670*)(&pLocal12), pLocal3->f38 + pLocal2->f1928 * 0.5f, fLocal6 * 0.5f));
    void* pLocal14 = pLocal1->p2B0;
    sub_00000001429D7170(pLocal14, pLocal13, nLocal10);
    sub_0000000142996790(0.0f, pLocal3->f38 * 2.0f);
}
