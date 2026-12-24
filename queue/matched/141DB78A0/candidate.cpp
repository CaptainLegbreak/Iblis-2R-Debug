// iblis: std:c++17
bool sub_0000000141DB7560(void* pObject);   // 0x0000000141DB7560
bool sub_0000000141BF8270(void* pObject);   // 0x0000000141BF8270

// 0x0000000141DB78A0
bool sub_0000000141DB78A0(void* pObject)
{
    if (!sub_0000000141DB7560(pObject))
    {
        return false;
    }

    return sub_0000000141BF8270(pObject);
}
