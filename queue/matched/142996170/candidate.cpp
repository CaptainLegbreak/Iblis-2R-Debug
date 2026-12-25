// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142996170;
struct Object_142996170_1;
struct Object_142996170_1
{
    char _unk0x00[0x10];
};
struct Object_142996170
{
    char _unk0x00[0xB8];
    Object_142996170_1 atB8[1];             // 0xB8
};
struct ImGuiContext
{
    char _unk0x00[0x1568];
    unsigned char n1568;                    // 0x1568
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142996170
void* sub_0000000142996170(int nArg1)
{
    Object_142996170* pLocal1 = (Object_142996170*)(&GImGui_00000001434F0E50->n1568);
    return &pLocal1->atB8[nArg1];
}
