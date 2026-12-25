// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142995760;
struct Object_142995760_1;
struct Object_142995760
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
};
struct Object_142995760_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x25F];
    unsigned char n270;                 // 0x270
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20

// 0x0000000142995760
void* sub_0000000142995760(void* pArg1)
{
    Object_142995760_1* pLocal1 = (Object_142995760_1*)((Object_142995760*)GImGui_00000001434F0E50)->p1A80;
    sub_000000014299FA20(pArg1, &pLocal1->n270, &pLocal1->n10);
    return pArg1;
}
