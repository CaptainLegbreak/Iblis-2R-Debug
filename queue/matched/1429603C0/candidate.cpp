// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiWindow;

void* sub_000000014298C300();   // 0x000000014298C300
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930

// 0x00000001429603C0
int sub_00000001429603C0(void* pArg1, int nArg2)
{
    void* pLocal2 = sub_000000014298C300();
    sub_0000000142997560((pArg1 ? 0 : nArg2) + 0x11223347);
    int nLocal1 = sub_00000001429A1930((ImGuiWindow*)pLocal2, pArg1 ? (char const*)pArg1 : "columns", 0);
    sub_00000001429975D0();
    return nLocal1;
}
