// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_141A06670)(bool, bool);

void* sub_0000000141A06490(void*, void*, void*);   // 0x0000000141A06490

// 0x0000000141A06670
void* sub_0000000141A06670(void* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4, Fn_141A06670 pArg5)
{
    for (; pArg2 != pArg3; ++pArg2, ++pArg4)
    {
        if (!pArg5(*(bool*)&*pArg2, *(bool*)&*pArg4))
            break;
    }
    sub_0000000141A06490(pArg1, &pArg2, &pArg4);
    return pArg1;
}
