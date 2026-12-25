// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14299B870;
struct Object_14299B870
{
    char _unk0x00[0x100];
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    void* p110;                         // 0x110
};

extern char g_00000001478AD792[];   // 0x00000001478AD792
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299B870
void* sub_000000014299B870()
{
    Object_14299B870* pLocal2 = (Object_14299B870*)GImGui_00000001434F0E50;
    void* pLocal1;
    if (pLocal2->p100)
    {
        void* pLocal3 = pLocal2->p100;
        pLocal1 = ((void* (*)(void*))pLocal3)(pLocal2->p110);
    }
    else
    {
        pLocal1 = g_00000001478AD792;
    }
    return pLocal1;
}
