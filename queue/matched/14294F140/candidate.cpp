// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_1403D4670;
struct ImGuiContext
{
    char _unk0x00[0x15A0];
    void* p15A0;                            // 0x15A0
    char _unk0x15A8[0x4D8];
    ImGuiWindow* CurrentWindow;             // 0x1A80
};
struct ImGuiWindow
{
    char _unk0x00[0x83];
    unsigned char SkipItems;                // 0x83
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000142963FC0(int, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142963FC0
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930

// 0x000000014294F140
bool sub_000000014294F140(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    ImGuiWindow* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal2->SkipItems)
        return false;
    sub_00000001429974F0(pArg1);
    unsigned int nLocal3 = sub_00000001429A1930(pLocal2, (char const*)"#image", nullptr);
    sub_00000001429975D0();
    void** pLocal4;
    if (nArg5 >= 0)
    {
        void* pLocal5;
        pLocal4 = (void**)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), (float)nArg5, (float)nArg5);
    }
    else
    {
        void* pLocal6 = pLocal1->p15A0;
        pLocal4 = &pLocal6;
    }
    void** pLocal7 = pLocal4;
    void* pLocal8 = *pLocal7;
    return sub_0000000142963FC0(nLocal3, pArg1, pArg2, pArg3, pArg4, &pLocal8, pArg6, pArg7);
}
