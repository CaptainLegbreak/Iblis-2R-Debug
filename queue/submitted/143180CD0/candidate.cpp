// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
bool sub_0000000141A44EF0(void*);   // 0x0000000141A44EF0
void* sub_0000000142129D10(void*, void*);   // 0x0000000142129D10
void* sub_00000001427337D0(void*);   // 0x00000001427337D0

// 0x0000000143180CD0
void* sub_0000000143180CD0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000142129D10(pArg2, &nArg3);
    if (pLocal1 && !sub_0000000141A44EF0(sub_00000001427337D0(pLocal1)))
    {
        sub_00000001414C1D70(pArg1, sub_00000001427337D0(pLocal1));
        return pArg1;
    }
    sub_00000001414C1D70(pArg1, g_000000014AF7A4B0);
    return pArg1;
}
