// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000141974E60(void*);   // 0x0000000141974E60
void sub_0000000141974E90(void*);   // 0x0000000141974E90

// 0x0000000140F876B0
void sub_0000000140F876B0(void** pArg1, void* pArg2)
{
    if (pArg2 == *pArg1)
        return;
    if (*pArg1)
        sub_0000000141974E90(*pArg1);
    *pArg1 = pArg2;
    if (*pArg1)
        sub_0000000141974E60(*pArg1);
}
