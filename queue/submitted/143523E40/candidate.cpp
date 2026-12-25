// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
void* sub_0000000143527160(void*);   // 0x0000000143527160
void sub_00000001435288D0(void*);   // 0x00000001435288D0

// 0x0000000143523E40
int sub_0000000143523E40(void* pArg1, unsigned int nArg2)
{
    sub_00000001435288D0(pArg1);
    if ((unsigned int)(int)(long long)sub_0000000143527160(pArg1) > 1)
        return 1;
    else if (sub_0000000143526BE0(pArg1, 0))
        return sub_0000000143526BE0(pArg1, 0) > nArg2 ? 1 : -1;
    else
        return 0;
}
