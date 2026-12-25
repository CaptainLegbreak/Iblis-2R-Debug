// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143FB7D70(void*);   // 0x0000000143FB7D70
void* sub_0000000143FD1440(void*, void*);   // 0x0000000143FD1440

// 0x0000000143FD0A00
void* sub_0000000143FD0A00(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 88;
        pArg3 = (char*)pArg3 - 88;
        sub_0000000143FD1440(pArg3, sub_0000000143FB7D70(pArg2));
    }
    return pArg3;
}
