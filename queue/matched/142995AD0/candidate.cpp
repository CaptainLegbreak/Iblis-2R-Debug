// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142995AD0;
struct Object_142995AD0
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A3E20(void*, float, float);   // 0x00000001429A3E20

// 0x0000000142995AD0
void sub_0000000142995AD0(float fArg1, float fArg2)
{
    Object_142995AD0* pLocal1 = (Object_142995AD0*)GImGui_00000001434F0E50;
    sub_00000001429A3E20(pLocal1->p1A80, fArg1, fArg2);
}
