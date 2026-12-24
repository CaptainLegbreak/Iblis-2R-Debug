unsigned char sub_0000000141BD16C0(void* pObject);   // 0x0000000141BD16C0
void sub_0000000141AD02B0(void* pObject);   // 0x0000000141AD02B0

// 0x0000000141ACD6B0
bool sub_0000000141ACD6B0(void* pObject)
{
    if (!sub_0000000141BD16C0(pObject))
    {
        return false;
    }

    sub_0000000141AD02B0(pObject);
    return true;
}
