// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000143406800(void*, void*, unsigned char);   // 0x0000000143406800

// 0x0000000143404990
void* sub_0000000143404990(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143406800(pArg1, pArg2, 1);
    if (nLocal1 >= 0)
    {
        return (short*)pArg1 + nLocal1;
    }
    else
    {
        return 0;
    }
}
