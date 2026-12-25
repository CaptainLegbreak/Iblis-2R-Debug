// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143544970(void*);   // 0x0000000143544970
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x00000001435448C0
int sub_00000001435448C0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return -1;
    }
    return bcStrCmp(sub_0000000143544970(pArg1), pArg2);
}
