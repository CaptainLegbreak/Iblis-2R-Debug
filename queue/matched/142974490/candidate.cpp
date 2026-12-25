// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_142974490;
struct Object_142974490_1;
struct Object_142974490
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_142974490_1
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_000000014299E710(void*, void*, int);   // 0x000000014299E710
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A4730(unsigned int);   // 0x00000001429A4730

// 0x0000000142974490
int sub_0000000142974490(Object_142974490* pArg1, void* pArg2)
{
    if (pArg1->n58 & 0x100000)
    {
        int nLocal1 = sub_000000014299E710(pArg2, 0, 0);
        sub_00000001429A4730(nLocal1);
        return nLocal1;
    }
    else
    {
        void* pLocal2 = ((Object_142974490_1*)GImGui_00000001434F0E50)->p1A80;
        return sub_00000001429A1930((ImGuiWindow*)pLocal2, (char const*)pArg2, 0);
    }
}
