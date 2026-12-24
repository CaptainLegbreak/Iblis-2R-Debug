extern "C" unsigned __int64 __security_cookie; // 0x0000000149C74418
extern unsigned long long g_000000014B0EC9D0;   // 0x000000014B0EC9D0

// 0x0000000143B33F50
int sub_0000000143B33F50()
{
    return g_000000014B0EC9D0 == (__security_cookie | 1);
}
