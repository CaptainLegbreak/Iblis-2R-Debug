// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void sub_0000000143829E90(void*, void*);   // 0x0000000143829E90

// 0x000000014382A040
void* sub_000000014382A040(void* pArg1, unsigned long long nArg2)
{
    sub_0000000143829E90(pArg1, new unsigned short[nArg2]);
    return pArg1;
}
