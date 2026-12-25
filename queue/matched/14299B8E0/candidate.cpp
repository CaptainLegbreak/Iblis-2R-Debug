// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14299B8E0;
struct Object_14299B8E0
{
    char _unk0x00[0x108];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299B8E0
void sub_000000014299B8E0(void* pArg1)
{
    Object_14299B8E0* pLocal1 = (Object_14299B8E0*)GImGui_00000001434F0E50;
    if (pLocal1->p108)
    {
        void* pLocal2 = pLocal1->p108;
        ((void (*)(void*, void*))pLocal2)(pLocal1->p110, pArg1);
    }
}
