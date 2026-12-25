// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140DD4FB0)(bool);

// 0x0000000140DD4FB0
void* sub_0000000140DD4FB0(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, Fn_140DD4FB0 pArg4)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (pArg4(*(bool*)&*pArg1))
        {
            *pArg3 = *pArg1;
            ++pArg3;
        }
    }
    return pArg3;
}
