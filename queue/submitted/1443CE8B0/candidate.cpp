// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001443CE630(void*);   // 0x00000001443CE630
int sub_00000001443CE660(void*, int);   // 0x00000001443CE660
int sub_00000001443CE780(void*);   // 0x00000001443CE780

// 0x00000001443CE8B0
int sub_00000001443CE8B0(void* pArg1)
{
    if (!sub_00000001443CE630(pArg1))
    {
        return sub_00000001443CE660(pArg1, 4);
    }
    if (!sub_00000001443CE630(pArg1))
    {
        return sub_00000001443CE660(pArg1, 4) + 16;
    }
    if (!sub_00000001443CE630(pArg1))
    {
        return sub_00000001443CE660(pArg1, 5) + 32;
    }
    return sub_00000001443CE780(pArg1) + 64;
}
