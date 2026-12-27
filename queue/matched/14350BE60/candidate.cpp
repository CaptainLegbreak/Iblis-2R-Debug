// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014350C650(void*, int*, void*, int, int*, int);   // 0x000000014350C650
int sub_000000014350E210(void*, int*, void*, int, int*, int);   // 0x000000014350E210
// iblis: differs the caller passes 6 arguments

// 0x000000014350BE60
int sub_000000014350BE60(void* dest, void* destLen, void* pArg3, int sourceLen, void* hint, int optimization, int fallbackToPkWare)
{
    int result = sub_000000014350C650(dest, (int*)destLen, pArg3, sourceLen, (int*)hint, optimization);
    if (result)
    {
        return 0;
    }
    else
    {
        if (!fallbackToPkWare)
        {
            return 1;
        }
    }
    sub_000000014350E210(dest, (int*)destLen, pArg3, sourceLen, (int*)hint, optimization);
    return 0;
}
