// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144AB1780(void*);   // 0x0000000144AB1780
void* sub_0000000144AB1F40(void*, void*, void*);   // 0x0000000144AB1F40

// 0x0000000144AB1560
void* sub_0000000144AB1560(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(144);
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000144AB1780(pArg3);
        pLocal3 = sub_0000000144AB1F40(pLocal1, pArg2, pLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    return pLocal3;
}
