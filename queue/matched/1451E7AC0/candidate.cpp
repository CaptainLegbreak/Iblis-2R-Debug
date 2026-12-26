// iblis: std:c++17
struct Object_1451E7AC0_This;
void sub_0000000140883BE0(const char**, const char**);   // 0x0000000140883BE0
// iblis: differs the types it is used with here
int sub_00000001451F52C0(void*, void*, const char*, const char*, const char**, wchar_t*, wchar_t*, wchar_t**);   // 0x00000001451F52C0
const unsigned long long& sub_0000000140590550(const unsigned long long&, const unsigned long long&);   // 0x0000000140590550
// iblis: differs the types it is used with here
const long long& sub_0000000143859FE0(const long long&, const long long&);   // 0x0000000143859FE0
// iblis: differs the types it is used with here
// 0x00000001451E7AC0
int sub_00000001451E7AC0(void* pThis, void* pState, const char* pFirst1, const char* pLast1, unsigned long long nCount)
{
    sub_0000000140883BE0(&pFirst1, &pLast1);
    const char* pStart = pFirst1;
    while (nCount > 0 && pFirst1 != pLast1)
    {
        const char* pMid1;
        wchar_t* pMid2;
        wchar_t nChar;
        int nResult = sub_00000001451F52C0(pThis, pState, pFirst1, pLast1, &pMid1, &nChar, &nChar + 1, &pMid2);
        if (nResult != 0)
        {
            if (nResult == 3)
            {
                pFirst1 += sub_0000000140590550((unsigned long long)(pLast1 - pFirst1), nCount);
            }
            break;
        }
        if (pMid2 == &nChar + 1)
        {
            --nCount;
        }
        pFirst1 = pMid1;
    }
    return (int)sub_0000000143859FE0((long long)(pFirst1 - pStart), 0x7FFFFFFFLL);
}
