// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429A9050;
struct Object_1429A9050
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x15AC];
    float f15AC;                            // 0x15AC
    char _unk0x15B0[0x4D0];
    Object_1429A9050* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void sub_00000001429CCB70(void*, void*, void*, int, float, int, float);   // 0x00000001429CCB70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429A9050
void sub_00000001429A9050(void* pArg1, void* pArg2, float fArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A9050* pLocal2 = pLocal1->CurrentWindow;
    float fLocal3 = pLocal1->f15AC;
    if (fLocal3 > 0.0f)
    {
        void* pLocal4 = pLocal2->p2B0;
        int nLocal5 = sub_0000000142996220(6, 1.0f);
        void* pLocal6;
        void* pLocal7;
        void* pLocal8 = sub_000000014299F9C0(&pLocal6, &pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 1.0f, 1.0f));
        void* pLocal9;
        void* pLocal10;
        void* pLocal11 = sub_000000014299F9C0(&pLocal9, &pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 1.0f, 1.0f));
        sub_00000001429CCB70(pLocal4, pLocal11, pLocal8, nLocal5, fArg3, 15, fLocal3);
        void* pLocal12 = pLocal2->p2B0;
        int nLocal13 = sub_0000000142996220(5, 1.0f);
        sub_00000001429CCB70(pLocal12, &pArg1, &pArg2, nLocal13, fArg3, 15, fLocal3);
    }
}
