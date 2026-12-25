// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A5640;
struct Object_1429A5640_1;
struct Object_1429A5640_2;
struct Object_1429A5640
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
};
struct Object_1429A5640_1
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0xA8];
    float f250;                         // 0x250
    char _unk0x254[0x1C];
    void* p270;                         // 0x270
};
struct Object_1429A5640_2
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A5640
void* sub_00000001429A5640(Object_1429A5640_2* pArg1)
{
    Object_1429A5640* pLocal1 = (Object_1429A5640*)GImGui_00000001434F0E50;
    Object_1429A5640_1* pLocal2 = (Object_1429A5640_1*)pLocal1->p1A80;
    double fLocal3;
    *(void**)&fLocal3 = pLocal2->p270;
    if (pLocal2->p1A0)
    {
        *(float*)((char*)&fLocal3 + 0) = pLocal2->f250;
    }
    pArg1->p00 = *(void**)&fLocal3;
    return pArg1;
}
