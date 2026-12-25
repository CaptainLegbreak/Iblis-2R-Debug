// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0FD0;

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
unsigned long long sub_00000001435F0FD0(void*, void*, Object_1435F0FD0*, void*);   // 0x00000001435F0FD0

// 0x00000001435F0E20
unsigned long long sub_00000001435F0E20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned long long nLocal1 = (unsigned long long)sub_000000014054BAC0(pArg1, pArg2, pArg3);
    if ((void*)nLocal1 < pArg2)
    {
        pArg1 = (char*)pArg1 + nLocal1;
        pArg2 = (char*)pArg2 - nLocal1;
    }
    else
    {
        pArg2 = 0;
    }
    return nLocal1 + sub_00000001435F0FD0(pArg1, pArg2, (Object_1435F0FD0*)pArg4, pArg5);
}
