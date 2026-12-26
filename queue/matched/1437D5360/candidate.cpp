// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17


void* sub_00000001437D5310();   // 0x00000001437D5310
// iblis: differs the caller takes 8 bytes

// 0x00000001437D5360
bool sub_00000001437D5360(void* pArg1, unsigned long long nArg2)
{
    static void* s_t14B087070 = sub_00000001437D5310();
    if (!s_t14B087070)
    {
        return false;
    }
    int nLocal1 = -1;
    while (nArg2 > 0xFFFFFFFFLL)
    {
        if (((int (*)(int, void*, int, int))s_t14B087070)(0, pArg1, -1, 2) < 0)
        {
            return false;
        }
        pArg1 = (void*)((long long)pArg1 + 0xFFFFFFFFLL);
        nArg2 -= 0xFFFFFFFFLL;
    }
    if (nArg2 > 0)
    {
        return ((int (*)(int, void*, int, int))s_t14B087070)(0, pArg1, *(int*)&nArg2, 2) >= 0;
    }
    return true;
}
