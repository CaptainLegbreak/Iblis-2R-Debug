// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiWindow
{
    char _unk0x00[0x83];
    unsigned char SkipItems;                // 0x83
};

bool sub_0000000142966A30(unsigned int, int, char const*, char const*);   // 0x0000000142966A30
void* sub_000000014298C300();   // 0x000000014298C300
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930

// 0x00000001429596E0
unsigned char sub_00000001429596E0(void* pArg1, int nArg2)
{
    ImGuiWindow* pLocal1 = (ImGuiWindow*)sub_000000014298C300();
    if (pLocal1->SkipItems)
        return 0;
    return sub_0000000142966A30(sub_00000001429A1930(pLocal1, (char const*)pArg1, nullptr), nArg2, (char const*)pArg1, nullptr);
}
