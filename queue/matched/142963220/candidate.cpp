// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_1403D4670;
struct Object_142963220;
struct Object_142963220_1;
struct Object_142963220_1
{
    void* _unk0x00[2];
};
struct Object_142963220
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct ImGuiWindow
{
    char _unk0x00[0x83];
    unsigned char SkipItems;                // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xE7];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0xF4];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x15A4];
    float f15A4;                            // 0x15A4
    float f15A8;                            // 0x15A8
    char _unk0x15AC[0x37C];
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, void*, void*);   // 0x000000014295E650
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_00000001429649A0(void*, int, void*, void*, int);   // 0x00000001429649A0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
float sub_0000000142997370();   // 0x0000000142997370
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A4890(void*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(void*, int, void*);   // 0x00000001429A4B20
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001429A8E40(void*, void*, int, unsigned char, float);   // 0x00000001429A8E40
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200
void sub_00000001429D6E10(void*, void*, int, int, float);   // 0x00000001429D6E10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142963220
bool sub_0000000142963220(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    ImGuiWindow* pLocal1 = (ImGuiWindow*)sub_000000014298C300();
    if (pLocal1->SkipItems)
        return false;
    ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
    unsigned int nLocal3 = sub_00000001429A1930(pLocal1, (char const*)pArg1, nullptr);
    void* pLocal4;
    Object_142963220 tLocal5;
    sub_000000014298B1B0(&tLocal5, &pLocal1->nD0, sub_000000014295E650(&pLocal4, &pLocal1->nD0, &pArg3));
    float fLocal6 = sub_0000000142997370();
    sub_00000001429A4890(&pArg3, *(float*)((char*)&pArg3 + 4) >= fLocal6 ? pLocal2->f15A4 : -1.0f);
    if (!sub_00000001429A4B20(&tLocal5, nLocal3, nullptr))
        return false;
    if (pLocal1->n1B8 & 2)
        nArg4 |= 1;
    unsigned char nLocal7;
    unsigned char nLocal8;
    bool bLocal9 = sub_00000001429649A0(&tLocal5, nLocal3, &nLocal8, &nLocal7, nArg4);
    int nLocal10 = sub_0000000142996220(nLocal7 && nLocal8 ? 23 : nLocal8 ? 22 : 21, 1.0f);
    int nLocal11 = sub_0000000142996220(0, 1.0f);
    sub_00000001429A9200(&tLocal5, nLocal3, 1);
    sub_00000001429A8E40(tLocal5.p00, tLocal5.p08, nLocal10, 1, pLocal2->f15A8);
    float fLocal12 = sub_000000014295ECB0(0.0f, (*(float*)((char*)&pArg3 + 4) - pLocal2->f1928) * 0.5f);
    float fLocal13 = sub_000000014295ECB0(0.0f, (*(float*)&pArg3 - pLocal2->f1928) * 0.5f);
    Object_142963220_1 tLocal14;
    void* pLocal15;
    void* pLocal16 = *(void**)sub_000000014295E650(&tLocal14, &tLocal5, sub_00000001403D4670((Object_1403D4670*)(&pLocal15), fLocal13, fLocal12));
    void* pLocal17 = pLocal1->p2B0;
    sub_00000001429D6E10(pLocal17, pLocal16, nLocal11, nArg2, 1.0f);
    return bLocal9;
}
