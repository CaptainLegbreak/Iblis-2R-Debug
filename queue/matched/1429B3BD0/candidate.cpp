// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429B3BD0;
struct Object_1429B3BD0_1;
struct Object_1429B3BD0
{
    char _unk0x00[0x130];
    void* p130;                         // 0x130
    char _unk0x138[0x1968];
    void* p1AA0;                        // 0x1AA0
    void* p1AA8;                        // 0x1AA8
    float f1AB0;                        // 0x1AB0
};
struct Object_1429B3BD0_1
{
    void* _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429B3BD0
void sub_00000001429B3BD0(void* pArg1)
{
    Object_1429B3BD0* pLocal1 = (Object_1429B3BD0*)GImGui_00000001434F0E50;
    if (pLocal1->p1AA0 == pArg1)
    {
        return;
    }
    pLocal1->p1AA0 = pArg1;
    *(Object_1429B3BD0_1*)&pLocal1->p1AA8 = *(Object_1429B3BD0_1*)&pLocal1->p130;
    pLocal1->f1AB0 = 2.0f;
}
