// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0

// 0x0000000140BBAB80
void* sub_0000000140BBAB80(char* pArg1)
{
    char* pLocal1 = pArg1;
    if (!pLocal1)
        return nullptr;
    while (sub_0000000143AB13A0(*pLocal1))
    {
        ++pLocal1;
    }
    while (*pLocal1 && !sub_0000000143AB13A0(*pLocal1))
    {
        ++pLocal1;
    }
    return pLocal1;
}
