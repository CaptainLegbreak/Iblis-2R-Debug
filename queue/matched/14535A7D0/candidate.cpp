// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145355910(void*);   // 0x0000000145355910
void* sub_00000001453585E0(void*, void*);   // 0x00000001453585E0
void sub_0000000145359540(void*, void*);   // 0x0000000145359540

// 0x000000014535A7D0
void* sub_000000014535A7D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(248);
    sub_0000000145359540(pArg1, pLocal1 ? sub_00000001453585E0(pLocal1, sub_0000000145355910(pArg2)) : 0);
    return pArg1;
}
