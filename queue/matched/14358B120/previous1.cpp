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
void* sub_000000014358B120(void* pArg1, void* pArg2, Object_14358B120* pArg3, void* pArg4, void* pArg5)
{
    unsigned long long nLocal1 = (unsigned long long)sub_000000014054BAC0(pArg1, pArg2, pArg3->p00);
    if ((void*)nLocal1 < pArg2)
    {
        pArg1 = (char*)pArg1 + nLocal1;
        pArg2 = (char*)pArg2 - nLocal1;
    }
    else
    {
        pArg2 = 0;
    }
    return (void*)(nLocal1 + (long long)sub_000000014358AE90(pArg1, pArg2, pArg4, pArg5));
}
