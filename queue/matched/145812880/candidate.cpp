// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000145812880
void* sub_0000000145812880(void* pArg1, int nArg2)
{
    if (nArg2 == 0)
    {
        unsigned char nLocal1;
        sub_00000001403353E0(pArg1, (void const*)"SAMPLING", (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    else if (nArg2 == 1)
    {
        unsigned char nLocal2;
        sub_00000001403353E0(pArg1, (void const*)"PARTICIPATION", (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg1;
    }
    InlineString16(pArg1);
    return pArg1;
}
