// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001451E08F0(void*);   // 0x00000001451E08F0
void sub_00000001451E0A00(void*, void*);   // 0x00000001451E0A00

// 0x00000001451E0990
void* sub_00000001451E0990(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001451E08F0(pArg1);
    sub_00000001451E0A00(pLocal1, (char*)pLocal1 + nArg2);
    return (char*)pArg1 + nArg2;
}
