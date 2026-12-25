// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_1403D4670;
struct Object_142959C70;
struct Object_142959C70
{
    void* _unk0x00[6];
};
struct ImGuiWindow
{
    char _unk0x00[0x83];
    unsigned char SkipItems;                // 0x83
    char _unk0x84[0x98];
    float f11C;                             // 0x11C
    float f120;                             // 0x120
    float f124;                             // 0x124
};
struct ImGuiContext
{
    char _unk0x00[0x15A0];
    float f15A0;                            // 0x15A0
    char _unk0x15A4[0x384];
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_0000000142962B70(int, void*);   // 0x0000000142962B70
bool sub_0000000142966A30(unsigned int, int, char const*, char const*);   // 0x0000000142966A30
void* sub_000000014298AFF0(void*);   // 0x000000014298AFF0
void* sub_000000014298C300();   // 0x000000014298C300
void sub_000000014298CD70(void*);   // 0x000000014298CD70
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
int sub_00000001429A19C0(void*, void*);   // 0x00000001429A19C0

// 0x0000000142959C70
bool sub_0000000142959C70(void* pArg1, unsigned char* pArg2, int nArg3)
{
    ImGuiWindow* pLocal1 = (ImGuiWindow*)sub_000000014298C300();
    if (pLocal1->SkipItems)
        return false;
    if (pArg2 && !*pArg2)
        return false;
    unsigned int nLocal2 = sub_00000001429A1930(pLocal1, (char const*)pArg1, nullptr);
    nArg3 |= 26;
    if (pArg2)
        nArg3 |= 0x100004;
    bool bLocal3 = sub_0000000142966A30(nLocal2, nArg3, (char const*)pArg1, nullptr);
    if (pArg2)
    {
        ImGuiContext* pLocal4 = GImGui_00000001434F0E50;
        Object_142959C70 tLocal5;
        sub_000000014298AFF0(&tLocal5);
        float fLocal6 = pLocal4->f1928;
        float fLocal7 = sub_000000014295ECB0(pLocal1->f11C, pLocal1->f124 - pLocal4->f15A0 * 2.0f - fLocal6);
        float fLocal8 = pLocal1->f120;
        void* pLocal9;
        void* pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal9), fLocal7, fLocal8);
        int nLocal11 = sub_00000001429A19C0(pLocal1, (void*)((unsigned long long)nLocal2 + 1));
        if (sub_0000000142962B70(nLocal11, pLocal10))
            *pArg2 = 0;
        sub_000000014298CD70(&tLocal5);
    }
    return bLocal3;
}
