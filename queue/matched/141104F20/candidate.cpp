// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001406EAD50(void*);   // 0x00000001406EAD50

// 0x0000000141104F20
void* sub_0000000141104F20(void** pArg1, void** pArg2)
{
    *pArg1 = *pArg2;
    if (*pArg1)
        sub_00000001406EAD50(*pArg1);
    return pArg1;
}
