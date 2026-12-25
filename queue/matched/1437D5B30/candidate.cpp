// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001437D5A80(void*);   // 0x00000001437D5A80
bool sub_00000001437D5B20();   // 0x00000001437D5B20

// 0x00000001437D5B30
void* sub_00000001437D5B30(void* pArg1, void* pArg2, int nArg3)
{
    if (0)
        sub_000000014093D850(&pArg2);
    if (0)
        sub_0000000140DFE360(&nArg3);
    if (sub_00000001437D5B20())
        return operator new((unsigned long long)pArg1);
    void* pLocal1 = sub_00000001437D5A80(pArg1);
    return pLocal1;
}
