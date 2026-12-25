// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145140790;

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void sub_0000000145140790(Object_145140790*);   // 0x0000000145140790

// 0x000000014514A570
void* sub_000000014514A570(void* pArg1, int nArg2)
{
    sub_0000000145140790((Object_145140790*)pArg1);
    if (nArg2 & 1)
    {
        operator delete(pArg1, 680);
    }
    return pArg1;
}
