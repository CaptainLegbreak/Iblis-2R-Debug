// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_00000001482692DA;   // 0x00000001482692DA
extern char g_00000001482693E0[];   // 0x00000001482693E0
void* sub_000000014371FD80();   // 0x000000014371FD80
void* sub_0000000143721380(void*, void*, unsigned char);   // 0x0000000143721380
void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void sub_0000000143724ED0(int);   // 0x0000000143724ED0
void* sub_00000001437251E0(void*);   // 0x00000001437251E0
void sub_0000000145A5FB06(void*);   // 0x0000000145A5FB06
int sub_0000000145A5FB1E(void*, void*, void*);   // 0x0000000145A5FB1E

// 0x000000014371FAE0
void* sub_000000014371FAE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2;
    sub_00000001437217E0(&nLocal2, sub_0000000145A5FB1E(sub_00000001437251E0(pArg2), sub_000000014371FD80(), &pLocal1));
    if (sub_00000001437232B0(&nLocal2) == sub_00000001437232B0(g_00000001482693E0))
    {
        void* pLocal3;
        sub_0000000145A5FB06(&pLocal3);
        int nLocal4;
        sub_00000001437217E0(&nLocal4, sub_0000000145A5FB1E(sub_00000001437251E0(pArg2), sub_000000014371FD80(), &pLocal1));
        nLocal2 = nLocal4;
    }
    sub_0000000143724ED0(nLocal2);
    sub_0000000143721380(pArg1, pLocal1, g_00000001482692DA);
    return pArg1;
}
