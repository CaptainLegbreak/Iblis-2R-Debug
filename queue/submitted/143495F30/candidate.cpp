// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void sub_0000000143427D50(void*, int);   // 0x0000000143427D50

// 0x0000000143495F30
void* sub_0000000143495F30(void* pArg1)
{
    int nLocal1 = sub_00000001433FEE50(pArg1) - 1;
    void* pLocal2 = 0;
    if (nLocal1 >= 0)
    {
        pLocal2 = sub_0000000143427990(pArg1, nLocal1);
        sub_0000000143427D50(pArg1, nLocal1);
    }
    return pLocal2;
}
