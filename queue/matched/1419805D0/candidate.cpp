// The code of 0x00000001406C7330 with other addresses and constants; the names are placeholders.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0

struct Object_1419805D0
{
    Object_1419805D0();                     // 0x000000014197D420
    char aData[0x30];
};
void* sub_000000014197E5A0(void*, void*);   // 0x000000014197E5A0

// 0x00000001419805D0
void* sub_00000001419805D0(void* pResult)
{
    sub_000000014197E5A0(pResult, new Object_1419805D0());
    return pResult;
}
