// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImVec4
{
    void* _unk0x00[1];
    int _unk0x08;
    float w;                                // 0x0C
};
struct ImGuiContext
{
    char _unk0x00[0x1568];
    unsigned char n1568;                    // 0x1568
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
unsigned int sub_000000014299A8B0(ImVec4 const&);   // 0x000000014299A8B0

// 0x00000001429962A0
int sub_00000001429962A0(ImVec4* pArg1)
{
    float* pLocal1 = (float*)(&GImGui_00000001434F0E50->n1568);
    ImVec4 tLocal2;
    tLocal2 = *pArg1;
    tLocal2.w *= *pLocal1;
    return sub_000000014299A8B0(tLocal2);
}
