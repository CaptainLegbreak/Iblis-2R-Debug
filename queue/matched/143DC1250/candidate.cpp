// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143DC11F0(void*);   // 0x0000000143DC11F0
void sub_0000000143DC1FD0(void*, void*);   // 0x0000000143DC1FD0

// 0x0000000143DC1250
void* sub_0000000143DC1250(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 472;
        pArg3 = (char*)pArg3 - 472;
        sub_0000000143DC1FD0(pArg3, sub_0000000143DC11F0(pArg2));
    }
    return pArg3;
}
