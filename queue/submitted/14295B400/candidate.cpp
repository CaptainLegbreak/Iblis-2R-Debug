// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14295B400;
struct Object_14295B400_1;
struct Object_14295B400_2;
struct Object_14298C900;
struct Object_14295B400_2
{
    char _unk0x00[0x29];
    unsigned char n29;                      // 0x29
};
struct Object_14295B400_1
{
    void* _unk0x00[2];
};
struct Object_14295B400
{
    char _unk0x00[0x10];
};
struct Object_14298C900
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x73];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x4C];
    float fD0;                              // 0xD0
    char _unk0xD4[0x68];
    int n13C;                               // 0x13C
    int n140;                               // 0x140
    char _unk0x144[0x4];
    int n148;                               // 0x148
    char _unk0x14C[0x6];
    unsigned char n152;                     // 0x152
    char _unk0x153[0x1];
    float f154;                             // 0x154
    char _unk0x158[0x50];
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    char _unk0x1B0[0x48];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0x19F];
    Object_14298C900* p398;                 // 0x398
    char _unk0x3A0[0x20];
    int an3C0[1];                           // 0x3C0
    char _unk0x3C4[0x4];
    Object_14295B400 at3C8[1];              // 0x3C8
};
struct ImGuiContext
{
    char _unk0x00[0x1BF8];
    Object_14298C900* p1BF8;                // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x6];
    unsigned char n1C4E;                    // 0x1C4E
    char _unk0x1C4F[0x21];
    int n1C70;                              // 0x1C70
    char _unk0x1C74[0x4];
    int n1C78;                              // 0x1C78
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298C300();   // 0x000000014298C300
void* sub_000000014298C900(Object_14298C900*, void*);   // 0x000000014298C900
void* sub_000000014298D630(void*);   // 0x000000014298D630
float sub_0000000142996C10();   // 0x0000000142996C10
// iblis: differs its result is used here
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_00000001429993C0();   // 0x00000001429993C0
void sub_00000001429A2340(void*);   // 0x00000001429A2340
bool sub_00000001429A72D0();   // 0x00000001429A72D0
int sub_00000001429A7330();   // 0x00000001429A7330
void sub_00000001429A7B80(int, int, int, void*);   // 0x00000001429A7B80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295B400
void sub_000000014295B400()
{
    Object_14298C900* pLocal1 = (Object_14298C900*)sub_000000014298C300();
    if (pLocal1->n83)
        return;
    ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
    if (sub_00000001429A72D0() && (pLocal2->n1C78 == 0 || pLocal2->n1C78 == 1) && pLocal2->p1BF8->n0C & 0x10000000)
    {
        Object_14298C900* pLocal3 = pLocal2->p1BF8;
        while (pLocal3->p398 && pLocal3->p398->n0C & 0x10000000)
        {
            pLocal3 = pLocal3->p398;
        }
        if (pLocal3->p398 == pLocal1 && pLocal3->n1AC == 0 && pLocal2->n1C70 == 0)
        {
            int nLocal4 = 1;
            (void)(pLocal1->n148 & 2 || (_wassert((wchar_t const*)L"window->DC.NavLayerActiveMaskNext & (1 << layer)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1851), 0));
            sub_00000001429A2340(pLocal1);
            sub_00000001429A7B80(pLocal1->an3C0[1], 1, 0, &pLocal1->at3C8[1]);
            pLocal2->n1C44 = 1;
            pLocal2->n1C4E = 1;
            pLocal2->n1C70 = 1;
            sub_00000001429A7330();
        }
    }
    (void)(pLocal1->n0C & 0x400 || (_wassert((wchar_t const*)L"window->Flags & ImGuiWindowFlags_MenuBar", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x185B), 0));
    (void)(pLocal1->n152 || (_wassert((wchar_t const*)L"window->DC.MenuBarAppending", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x185C), 0));
    sub_00000001429993C0();
    sub_00000001429975D0();
    Object_14295B400_1 tLocal5;
    pLocal1->f154 = pLocal1->fD0 - *(float*)sub_000000014298C900(pLocal1, &tLocal5);
    ((Object_14295B400_2*)sub_000000014298D630(&pLocal1->n1F8))->n29 = 0;
    sub_0000000142996C10();
    pLocal1->n1A8 = 1;
    pLocal1->n13C = 0;
    pLocal1->n140 = 1;
    pLocal1->n152 = 0;
}
