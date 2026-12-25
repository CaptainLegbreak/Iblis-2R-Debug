// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298BB20;
struct Object_14298BB20_1;
struct Object_14298BB20_2;
struct Object_14298BB20
{
    char _unk0x00[0x192C];
    float f192C;                        // 0x192C
};
struct Object_14298BB20_1
{
    char _unk0x00[0x2A8];
    float f2A8;                         // 0x2A8
    char _unk0x2AC[0xEC];
    Object_14298BB20_2* p398;           // 0x398
};
struct Object_14298BB20_2
{
    char _unk0x00[0x2A8];
    float f2A8;                         // 0x2A8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014298BB20
float sub_000000014298BB20(Object_14298BB20_1* pArg1)
{
    Object_14298BB20* pLocal1 = (Object_14298BB20*)GImGui_00000001434F0E50;
    float fLocal2 = pLocal1->f192C * pArg1->f2A8;
    if (pArg1->p398)
    {
        fLocal2 *= pArg1->p398->f2A8;
    }
    return fLocal2;
}
