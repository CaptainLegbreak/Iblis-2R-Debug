// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A5EA0;
struct Object_1429A5EA0_1;
struct Object_1429A5EA0_2;
struct Object_1429A5EA0_3;
struct Object_1429A5EA0_4;
struct Object_1429A5EA0_4
{
    char _unk0x00[0x8];
    Object_1429A5EA0_3* p08;                // 0x08
};
struct Object_1429A5EA0_3
{
    char _unk0x00[0x3A0];
    void* p3A0;                             // 0x3A0
};
struct Object_1429A5EA0_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1429A5EA0_1
{
    char _unk0x00[0x8];
    Object_1429A5EA0_2* p08;                // 0x08
};
struct Object_1429A5EA0
{
    char _unk0x00[0x3A0];
    void* p3A0;                             // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x1BD8];
    int n1BD8;                              // 0x1BD8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B6D0(void*, int);   // 0x000000014298B6D0
void sub_00000001429A5D70(int, unsigned char);   // 0x00000001429A5D70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A5EA0
void sub_00000001429A5EA0(Object_1429A5EA0* pArg1, unsigned char nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->n1BD8 == 0)
        return;
    int nLocal2 = 0;
    if (pArg1)
    {
        for (; nLocal2 < pLocal1->n1BD8; ++nLocal2)
        {
            void* pLocal3 = &pLocal1->n1BD8;
            Object_1429A5EA0_1* pLocal4 = (Object_1429A5EA0_1*)sub_000000014298B6D0(pLocal3, nLocal2);
            if (!pLocal4->p08)
                continue;
            (void)(pLocal4->p08->n0C & 0x4000000 || (_wassert((wchar_t const*)L"(popup.Window->Flags & ImGuiWindowFlags_Popup) != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1DDB), 0));
            if (pLocal4->p08->n0C & 0x1000000)
                continue;
            unsigned char nLocal5 = 0;
            for (int nLocal6 = nLocal2; nLocal6 < pLocal1->n1BD8 && !nLocal5; ++nLocal6)
            {
                void* pLocal7 = &pLocal1->n1BD8;
                Object_1429A5EA0_3* pLocal8 = ((Object_1429A5EA0_4*)sub_000000014298B6D0(pLocal7, nLocal6))->p08;
                if (pLocal8 && pLocal8->p3A0 == pArg1->p3A0)
                    nLocal5 = 1;
            }
            if (!nLocal5)
                break;
        }
    }
    if (nLocal2 < pLocal1->n1BD8)
        sub_00000001429A5D70(nLocal2, nArg2);
}
