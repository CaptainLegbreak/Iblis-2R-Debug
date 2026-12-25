// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143607C10;

bool casGetAsyncOpType(long long);   // 0x00000001435F0BD0
// iblis: differs the caller compares one byte
unsigned char sub_0000000143607C10(Object_143607C10*, long long);   // 0x0000000143607C10
void sub_0000000143607E30(void*, void*);   // 0x0000000143607E30

// 0x0000000143604850
void sub_0000000143604850(void* pArg1, void* pArg2)
{
    if ((E8)casGetAsyncOpType((long long)pArg2) == E8())
    {
        sub_0000000143607C10((Object_143607C10*)pArg1, (long long)pArg2);
        return;
    }
    else
    {
        sub_0000000143607E30(pArg1, pArg2);
    }
}
