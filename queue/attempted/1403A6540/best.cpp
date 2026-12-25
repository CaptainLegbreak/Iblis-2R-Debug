// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403A7400(void*, int);   // 0x00000001403A7400

// 0x00000001403A6540
void* sub_00000001403A6540(int* pArg1, int* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001403A7400(&pArg3, *pArg1))
            break;
    }
    return pArg1;
}
