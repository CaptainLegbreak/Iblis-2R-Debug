// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
void* sub_000000014358B1F0(long long, long long, void**);   // 0x000000014358B1F0

// 0x000000014358AE90
void* sub_000000014358AE90(void* dst, void* len, void* pArg3, void* pArg4)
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
    return (void*)(length + (long long)sub_000000014358B1F0((long long)dst, (long long)len, (void**)pArg4));
}
