void sub_000000014058EB30(void* p, unsigned long long nSize);   // 0x000000014058EB30

struct sub_00000001412DD310Strc
{
    void Free(void* p, unsigned long long nCount);
};

// 0x0000000143920C30
void sub_00000001412DD310Strc::Free(void* p, unsigned long long nCount)
{
    sub_000000014058EB30(p, nCount * 32);
}
