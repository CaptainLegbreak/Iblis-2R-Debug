// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0FD0;

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
unsigned long long sub_00000001435F0FD0(void*, void*, Object_1435F0FD0*, void*);   // 0x00000001435F0FD0

// 0x00000001435F0E20
unsigned long long sub_00000001435F0E20(void* dst, void* len, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned long long length = (unsigned long long)sub_000000014054BAC0(dst, len, pArg3);
    if ((void*)length < len)
    {
        dst = (char*)dst + length;
        len = (char*)len - length;
    }
    else
    {
        len = 0;
    }
    return length + sub_00000001435F0FD0(dst, len, (Object_1435F0FD0*)pArg4, pArg5);
}
