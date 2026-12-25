// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0

// 0x00000001437120D0
void* sub_00000001437120D0(void** pArg1, void* pArg2)
{
    void* pLocal1 = *(void**)sub_0000000140600BB0(pArg1);
    *pArg1 = (void*)(long long)*sub_0000000140352C80(pArg2);
    return pLocal1;
}
