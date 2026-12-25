// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429956A0;
struct Object_1429956A0_1;
struct Object_1429956A0_2;
struct Object_1429956A0_3;
struct Object_1429956A0
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
};
struct Object_1429956A0_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_1429956A0_2
{
    void* _unk0x00[2];
};
struct Object_1429956A0_3
{
    unsigned char n00;                  // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void* sub_00000001429A5640(void*);   // 0x00000001429A5640

// 0x00000001429956A0
void* sub_00000001429956A0(void* pArg1)
{
    Object_1429956A0_1* pLocal1 = (Object_1429956A0_1*)((Object_1429956A0*)GImGui_00000001434F0E50)->p1A80;
    Object_1429956A0_2 tLocal3;
    sub_000000014299FA20(pArg1, sub_00000001429A5640(&tLocal3), &((Object_1429956A0_3*)(&pLocal1->nD0))->n00);
    return pArg1;
}
