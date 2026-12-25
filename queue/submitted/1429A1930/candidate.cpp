// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiWindow;
struct ImGuiWindow
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void* sub_000000014298D560(void*);   // 0x000000014298D560
int sub_000000014299E710(void*, void*, int);   // 0x000000014299E710
void sub_00000001429A4730(unsigned int);   // 0x00000001429A4730

// 0x00000001429A1930
unsigned int sub_00000001429A1930(ImGuiWindow* pArg1, char const* pArg2, char const* pArg3)
{
    int nLocal1 = *(int*)sub_000000014298D560(&pArg1->nC0);
    int nLocal2 = nLocal1;
    int nLocal3 = sub_000000014299E710((void*)pArg2, pArg3 ? (void*)((long long)pArg3 - (long long)pArg2) : nullptr, nLocal2);
    sub_00000001429A4730(nLocal3);
    return nLocal3;
}
