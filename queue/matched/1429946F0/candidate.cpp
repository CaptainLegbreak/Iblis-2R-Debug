// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiWindow;

void* sub_000000014298C300();   // 0x000000014298C300
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
bool sub_00000001429A5840(void*, int, void*, unsigned char, int);   // 0x00000001429A5840

// 0x00000001429946F0
bool sub_00000001429946F0(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    void* pLocal1 = sub_000000014298C300();
    return sub_00000001429A5840(pArg1, sub_00000001429A1930((ImGuiWindow*)pLocal1, (char const*)pArg1, 0), pArg2, nArg3, nArg4);
}
