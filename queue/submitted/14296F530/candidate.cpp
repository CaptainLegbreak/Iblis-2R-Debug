// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x3278];
    unsigned char n3278;                    // 0x3278
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014295E210(void*);   // 0x000000014295E210
void* sub_000000014295E2A0(void*);   // 0x000000014295E2A0
int sub_0000000142A0F8C0(void*, void*, void*, ...);   // 0x0000000142A0F8C0

// 0x000000014296F530
void* sub_000000014296F530(char* pArg1)
{
    if (pArg1[0] == 37 && pArg1[1] == 46 && pArg1[2] == 48 && pArg1[3] == 102 && !pArg1[4])
        return (void*)"%d";
    char* pLocal1 = (char*)sub_000000014295E210(pArg1);
    char* pLocal2 = (char*)sub_000000014295E2A0(pLocal1);
    if (pLocal2 > pLocal1 && pLocal2[-1] == 102)
    {
        if (pLocal1 == pArg1 && !pLocal2[0])
            return (void*)"%d";
        ImGuiContext* pLocal3 = GImGui_00000001434F0E50;
        sub_0000000142A0F8C0(&pLocal3->n3278, (void*)0xC01, (void*)"%.*s%%d%s", (int)((long long)pLocal1 - (long long)pArg1), pArg1, pLocal2);
        return &pLocal3->n3278;
    }
    return pArg1;
}
