// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
int sub_0000000140381130(UNIT*, int, int);   // 0x0000000140381130
// iblis: differs the result is used here
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_00000001415BF810(void*, void*);   // 0x00000001415BF810
int sub_0000000143562BB0(int, int);   // 0x0000000143562BB0

// 0x00000001435624B0
void* sub_00000001435624B0(void* pArg1, int nArg2)
{
    int nLocal1 = (sub_0000000143562BB0(2, nArg2) - 1) * 1000;
    unsigned int nLocal2 = sub_0000000140381130((UNIT*)pArg1, 0, nLocal1);
    void* pLocal3 = sub_00000001403622E0((void*)(unsigned long long)nLocal2);
    void* pLocal4 = sub_00000001403EE5A0();
    void* pLocal5 = sub_00000001415BF810(pLocal4, pLocal3);
    return pLocal5;
}
