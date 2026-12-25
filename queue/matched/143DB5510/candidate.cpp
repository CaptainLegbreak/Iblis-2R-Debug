// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143DABC60(void*, void*);   // 0x0000000143DABC60
void* sub_0000000143DB1D50(void*);   // 0x0000000143DB1D50
void* sub_000000014486EED0(void*, void*);   // 0x000000014486EED0

// 0x0000000143DB5510
void* sub_0000000143DB5510(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(40);
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000143DB1D50(pArg2);
        pLocal3 = sub_000000014486EED0(pLocal1, pLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    sub_0000000143DABC60(pArg1, pLocal3);
    return pArg1;
}
