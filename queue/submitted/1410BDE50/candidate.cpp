// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140363580(void*);   // 0x0000000140363580
void sub_00000001411313F0(void*);   // 0x00000001411313F0
int sub_0000000141974E60(void*);   // 0x0000000141974E60

// 0x00000001410BDE50
void* sub_00000001410BDE50(void** pArg1, void* pArg2)
{
    *pArg1 = sub_0000000140363580(pArg2);
    if (*pArg1)
    {
        sub_0000000141974E60(*pArg1);
        sub_00000001411313F0(pArg2);
    }
    return pArg1;
}
