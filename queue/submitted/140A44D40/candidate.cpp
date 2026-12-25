// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145CD9A6C[];   // 0x0000000145CD9A6C
int sub_000000014065C780(void*);   // 0x000000014065C780
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_0000000140A44980(void*, void*);   // 0x0000000140A44980
bool sub_0000000140A5EFD0(void*, void*);   // 0x0000000140A5EFD0
void* sub_0000000140A5F7A0(void*, void*);   // 0x0000000140A5F7A0

// 0x0000000140A44D40
bool sub_0000000140A44D40(void* pArg1)
{
    int nLocal1;
    sub_0000000140A44980(&nLocal1, pArg1);
    if (sub_0000000140A5EFD0(&nLocal1, g_0000000145CD9A6C))
        return true;
    void* pLocal2;
    void* pLocal3 = sub_00000001408A7800(&pLocal2);
    void* pLocal4;
    int nLocal5;
    int nLocal6 = sub_000000014065C780(sub_0000000140A5F7A0(&nLocal5, sub_00000001408A7A40(pLocal3, &pLocal4)));
    int nLocal7;
    return nLocal6 - sub_000000014065C780(sub_0000000140A44980(&nLocal7, pArg1)) > 0x5A0;
}
