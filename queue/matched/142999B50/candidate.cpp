// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142999B50;
struct Object_142999B50_1;
struct Object_142999B50
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
};
struct Object_142999B50_1
{
    char _unk0x00[0x1A80];
    Object_142999B50* p1A80;            // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999B50
bool sub_0000000142999B50()
{
    Object_142999B50_1* pLocal1 = (Object_142999B50_1*)GImGui_00000001434F0E50;
    return pLocal1->p1A80->n118 & 16 ? true : false;
}
