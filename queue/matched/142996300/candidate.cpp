// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1568];
    unsigned char n1568;                    // 0x1568
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142996300
int sub_0000000142996300(int nArg1)
{
    float* pLocal1 = (float*)(&GImGui_00000001434F0E50->n1568);
    if (*pLocal1 >= 1.0f)
        return nArg1;
    unsigned int nLocal2 = (unsigned int)(nArg1 & 0xFF000000) >> 24;
    nLocal2 = (unsigned int)(long long)((float)nLocal2 * *pLocal1);
    return nArg1 & 0xFFFFFF | nLocal2 << 24;
}
