// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000145355570(void*, void*);   // 0x0000000145355570
void* sub_0000000145355BA0(void*);   // 0x0000000145355BA0
void* sub_0000000145356CC0(void*, void*, void*);   // 0x0000000145356CC0
void* sub_0000000145358A20(void*, void*, void*);   // 0x0000000145358A20
int sub_0000000145361820(int);   // 0x0000000145361820

// 0x0000000145355450
void* sub_0000000145355450(void* pArg1, int* pArg2, void* pArg3)
{
    switch (sub_0000000145361820(*pArg2))
    {
    case 1:
        sub_0000000145356CC0(pArg1, pArg2, sub_0000000145355BA0(pArg3));
        return pArg1;
    case 2:
        sub_0000000145358A20(pArg1, pArg2, sub_0000000145355BA0(pArg3));
        return pArg1;
    }
    sub_0000000145355570(pArg1, nullptr);
    return pArg1;
}
