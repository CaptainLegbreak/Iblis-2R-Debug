// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14358B120;
struct Object_14358B120
{
    void* p00;                          // 0x00
};

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
void* sub_000000014358AE90(void*, void*, void*, void*);   // 0x000000014358AE90

// 0x000000014358B120
void* sub_000000014358B120(void* dst, void* len, Object_14358B120* pArg3, void* pArg4, void* pArg5)
{
    unsigned long long length = (unsigned long long)sub_000000014054BAC0(dst, len, pArg3->p00);
    if ((void*)length < len)
    {
        dst = (char*)dst + length;
        len = (char*)len - length;
    }
    else
    {
        len = 0;
    }
    return (void*)(length + (long long)sub_000000014358AE90(dst, len, pArg4, pArg5));
}
