// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142995D60;
struct Object_14294E4B0;
struct Object_14294E4B0_1;
struct Object_14294E4B0_1
{
    long long _unk0x00[2];
};
struct Object_14294E4B0
{
    char _unk0x00[0x1620];
    Object_14294E4B0_1 a1620[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014294E320(void*, void*);   // 0x000000014294E320
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00

// 0x000000014294E4B0
void sub_000000014294E4B0(void* pArg1, void* pArg2)
{
    sub_0000000142995D60(0, (Object_142995D60*)(&((Object_14294E4B0*)GImGui_00000001434F0E50)->a1620[1]));
    sub_000000014294E320(pArg1, pArg2);
    sub_0000000142995E00(1);
}
