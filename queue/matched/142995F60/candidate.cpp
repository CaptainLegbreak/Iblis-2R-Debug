// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142995F60;
struct Object_142995F60_1;
struct Object_1429C3020;
struct Object_142995F60_1
{
    void* _unk0x00[2];
};
struct Object_142995F60
{
    void* p00;                              // 0x00
};
struct Object_1429C3020
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct ImGuiContext
{
    char _unk0x00[0x1568];
    unsigned char n1568;                    // 0x1568
    char _unk0x1569[0x64F];
    unsigned char n1BB8;                    // 0x1BB8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429B3A70(int);   // 0x00000001429B3A70
void* sub_00000001429C0EB0(void*, int, void*);   // 0x00000001429C0EB0
void* sub_00000001429C3020(Object_1429C3020*, void*);   // 0x00000001429C3020
void sub_00000001429C7F60(void*, void*);   // 0x00000001429C7F60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142995F60
void sub_0000000142995F60(int nArg1, Object_142995F60* pArg2)
{
    Object_1429C3020* pLocal1 = (Object_1429C3020*)sub_00000001429B3A70(nArg1);
    if (pLocal1->n00 == 8 && pLocal1->n04 == 2)
    {
        ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
        Object_142995F60* pLocal3 = (Object_142995F60*)sub_00000001429C3020(pLocal1, &pLocal2->n1568);
        void* pLocal4 = &pLocal2->n1BB8;
        Object_142995F60_1 tLocal5;
        sub_00000001429C7F60(pLocal4, sub_00000001429C0EB0(&tLocal5, nArg1, pLocal3->p00));
        *pLocal3 = *pArg2;
        return;
    }
    (void)(0 || (_wassert((wchar_t const*)L"0 && \"Called PushStyleVar() ImVec2 variant but variable is not a ImVec2!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x958), 0));
}
