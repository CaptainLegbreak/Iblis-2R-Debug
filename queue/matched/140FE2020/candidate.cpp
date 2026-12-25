// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(void*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA180(void*);   // 0x0000000140FEA180

// 0x0000000140FE2020
void* sub_0000000140FE2020(void* pArg1, void* pArg2, unsigned char* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140FE9A10(pArg1, pArg2); ++pArg3, sub_0000000140FEA180(pArg1))
    {
        *pArg3 = *(unsigned char*)sub_0000000140FE9FD0(pArg1);
    }
    return pArg3;
}
