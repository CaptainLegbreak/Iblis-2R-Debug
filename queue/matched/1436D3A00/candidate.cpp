#include <cstring>

extern "C" int* __cdecl _errno();

int sub_000000014369C770(char* pBuffer, unsigned long long nCapacity, const char* szFormat, ...);   // 0x000000014369C770

// Formats an IPv4 address in dotted-decimal form; fails with ENOSPC when the text does not fit the buffer.
const char* InetNtop4_140B26A30(const unsigned char* pSrc, char* pDst, unsigned long long nSize);   // 0x00000001436D3A60

// inet_ntop for IPv4 only: any other family fails with WSAEAFNOSUPPORT.
// 0x00000001436D3A00
const char* sub_00000001436D3A00(int nFamily, const void* pSrc, char* pDst, unsigned long long nSize)
{
    switch (nFamily)
    {
    case 2:
        return InetNtop4_140B26A30((const unsigned char*)pSrc, pDst, nSize);
    default:
        *_errno() = 10047;
        return nullptr;
    }
}
