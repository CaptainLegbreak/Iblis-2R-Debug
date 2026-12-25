// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429A8E40;
struct Object_1429A8E40_1;
struct Object_1429A8E40_1
{
    void* _unk0x00[2];
};
struct Object_1429A8E40
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x15AC];
    float f15AC;                            // 0x15AC
    char _unk0x15B0[0x4D0];
    Object_1429A8E40* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void sub_00000001429CCB70(void*, void*, void*, int, float, int, float);   // 0x00000001429CCB70
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20

// 0x00000001429A8E40
void sub_00000001429A8E40(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, float fArg5)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A8E40* pLocal2 = pLocal1->CurrentWindow;
    void* pLocal3 = pLocal2->p2B0;
    sub_00000001429CCD20(pLocal3, &pArg1, &pArg2, nArg3, fArg5, 15);
    float fLocal4 = pLocal1->f15AC;
    if (nArg4 && fLocal4 > 0.0f)
    {
        void* pLocal5 = pLocal2->p2B0;
        int nLocal6 = sub_0000000142996220(6, 1.0f);
        void* pLocal7;
        void* pLocal8;
        void* pLocal9 = sub_000000014299F9C0(&pLocal7, &pArg2, sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 1.0f, 1.0f));
        Object_1429A8E40_1 tLocal10;
        void* pLocal11;
        void* pLocal12 = sub_000000014299F9C0(&tLocal10, &pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 1.0f, 1.0f));
        sub_00000001429CCB70(pLocal5, pLocal12, pLocal9, nLocal6, fArg5, 15, fLocal4);
        void* pLocal13 = pLocal2->p2B0;
        int nLocal14 = sub_0000000142996220(5, 1.0f);
        sub_00000001429CCB70(pLocal13, &pArg1, &pArg2, nLocal14, fArg5, 15, fLocal4);
    }
}
