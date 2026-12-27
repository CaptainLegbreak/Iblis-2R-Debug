// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17


void* sub_00000001437D5310();   // 0x00000001437D5310
// iblis: differs the caller takes 8 bytes

// 0x00000001437D5360
bool sub_00000001437D5360(void* dstBytes, unsigned long long size)
{
    static void* s_t14B087070 = sub_00000001437D5310();
    if (!s_t14B087070)
    {
        return false;
    }
    int nLocal1 = -1;
    while (size > 0xFFFFFFFFLL)
    {
        if (((int (*)(int, void*, int, int))s_t14B087070)(0, dstBytes, -1, 2) < 0)
        {
            return false;
        }
        dstBytes = (void*)((long long)dstBytes + 0xFFFFFFFFLL);
        size -= 0xFFFFFFFFLL;
    }
    if (size > 0)
    {
        return ((int (*)(int, void*, int, int))s_t14B087070)(0, dstBytes, *(int*)&size, 2) >= 0;
    }
    return true;
}
