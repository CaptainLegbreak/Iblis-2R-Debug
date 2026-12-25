// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142997850;
struct Object_142997850
{
    void* _unk0x00[2];
};
struct ImGuiContext
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1A6F];
    ImGuiWindow* CurrentWindow;             // 0x1A80
    char _unk0x1A88[0x98];
    int n1B20;                              // 0x1B20
    char _unk0x1B24[0xC4];
    int n1BE8;                              // 0x1BE8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298BCE0(void*);   // 0x000000014298BCE0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_00000001429979B0();   // 0x00000001429979B0
void* sub_000000014299F920(void*, void*, float);   // 0x000000014299F920
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A5D70(int, unsigned char);   // 0x00000001429A5D70
bool sub_00000001429A6040(int, int);   // 0x00000001429A6040

// 0x0000000142997850
bool sub_0000000142997850(void* pArg1, unsigned char* pArg2, int nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    ImGuiWindow* pLocal2 = pLocal1->CurrentWindow;
    unsigned int nLocal3 = sub_00000001429A1930(pLocal2, (char const*)pArg1, nullptr);
    if (!sub_00000001429A6040(nLocal3, 0))
    {
        sub_000000014298BCE0(&pLocal1->n1B20);
        return false;
    }
    if (!(pLocal1->n1B20 & 1))
    {
        void* pLocal4;
        Object_142994F80_1* pLocal5 = (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.5f, 0.5f);
        Object_142997850 tLocal6;
        Object_142994F80* pLocal7 = (Object_142994F80*)sub_000000014299F920(&tLocal6, &pLocal1->n10, 0.5f);
        sub_0000000142994F80(pLocal7, 4, pLocal5);
    }
    nArg3 |= 0xC000020;
    bool bLocal8 = sub_0000000142991060(pArg1, pArg2, nArg3);
    if (!bLocal8 || pArg2 && !*pArg2)
    {
        sub_00000001429979B0();
        if (bLocal8)
            sub_00000001429A5D70(pLocal1->n1BE8, 1);
        return false;
    }
    return bLocal8;
}
