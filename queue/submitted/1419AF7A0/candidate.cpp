// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001419AC100(void*, void*, void*);   // 0x00000001419AC100
void* sub_00000001419ACE30(void*);   // 0x00000001419ACE30
void* sub_00000001419AF6A0(void*);   // 0x00000001419AF6A0

// 0x00000001419AF7A0
void* sub_00000001419AF7A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001419ACE30(&pArg1);
    void* pLocal2 = sub_00000001419ACE30(&pArg2);
    sub_00000001419AC100(pLocal1, pLocal2, sub_00000001419AF6A0(pArg3));
    pArg3 = (int*)pArg3 + (((long long)((char*)pLocal2 - (char*)pLocal1) >> 2));
    return pArg3;
}
