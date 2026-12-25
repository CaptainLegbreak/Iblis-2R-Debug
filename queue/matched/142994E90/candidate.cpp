// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142994E90;
struct Object_142994E90_1;
struct Object_142994E90_2;
struct Object_142994E90_3;
struct Object_142994E90
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
};
struct Object_142994E90_1
{
    void* p00;                          // 0x00
};
struct Object_142994E90_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142994E90_3
{
    long long _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142994E90
void* sub_0000000142994E90(Object_142994E90_1* pArg1)
{
    Object_142994E90* pLocal1 = (Object_142994E90*)GImGui_00000001434F0E50;
    Object_142994E90_2* pLocal2 = (Object_142994E90_2*)pLocal1->p1A80;
    *(Object_142994E90_3*)&pArg1->p00 = *(Object_142994E90_3*)&pLocal2->p10;
    return pArg1;
}
