// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned char sub_0000000143458C00(char*);   // 0x0000000143458C00
void* sub_0000000143497B50(void*, void*, unsigned char*, unsigned char*);   // 0x0000000143497B50

// 0x0000000143456070
void* sub_0000000143456070(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143497B50(pArg1, pArg2, 0, 0);
    if (!pLocal1 && (char)sub_0000000143458C00((char*)pArg2))
    {
        return pArg2;
    }
    return pLocal1;
}
