// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B4C0(void*, unsigned char, void*);   // 0x000000014298B4C0
void sub_000000014298EB60(void*);   // 0x000000014298EB60
void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_00000001429A2BE0(void*);   // 0x00000001429A2BE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429BF6C0(void*, void*);   // 0x00000001429BF6C0

// 0x000000014298EA50
void* sub_000000014298EA50(void* pArg1)
{
    void* pLocal1 = sub_000000014299C2E0((void*)0x3E80);
    unsigned char nLocal2;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_000000014298B4C0((void*)0x3E80, nLocal3, pLocal1);
    void* pLocal5 = pLocal4 ? sub_00000001429BF6C0(pLocal4, pArg1) : nullptr;
    if (!GImGui_00000001434F0E50)
        sub_000000014298EB60(pLocal5);
    sub_00000001429A2BE0(pLocal5);
    return pLocal5;
}
