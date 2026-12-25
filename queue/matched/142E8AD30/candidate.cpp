// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142C40A60(void*, int);   // 0x0000000142C40A60
void sub_0000000142E6DAD0(void*);   // 0x0000000142E6DAD0

// 0x0000000142E8AD30
void sub_0000000142E8AD30(void* pArg1, int nArg2)
{
    void** pLocal1 = (void**)sub_0000000142C40A60(pArg1, nArg2);
    if (*pLocal1)
        sub_0000000142E6DAD0(*pLocal1);
    *pLocal1 = nullptr;
}
