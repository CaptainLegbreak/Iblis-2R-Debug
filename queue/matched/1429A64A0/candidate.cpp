// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A64A0;
struct Object_1429A64A0_1;
struct Object_1429A64A0_2;
struct Object_1429A64A0
{
    char _unk0x00[0x1BD8];
    int n1BD8;                          // 0x1BD8
    char _unk0x1BDC[0x4];
    void* p1BE0;                        // 0x1BE0
};
struct Object_1429A64A0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
};
struct Object_1429A64A0_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A64A0
void* sub_00000001429A64A0()
{
    Object_1429A64A0* pLocal1 = (Object_1429A64A0*)GImGui_00000001434F0E50;
    int nLocal2 = pLocal1->n1BD8 - 1;
    for (; nLocal2 >= 0; --nLocal2)
    {
        Object_1429A64A0_2* pLocal3 = (Object_1429A64A0_2*)((Object_1429A64A0_1*)pLocal1->p1BE0)[nLocal2].p08;
        if (pLocal3 && pLocal3->n0C & 0x8000000)
        {
            return pLocal3;
        }
    }
    return 0;
}
