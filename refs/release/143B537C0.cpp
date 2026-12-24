// Starting point from Iblis-2R, Release 0x1414FD22C (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" int* __cdecl _errno();
extern "C" void __cdecl _invalid_parameter_noinfo();
struct __crt_locale_pointers;
extern "C" int __cdecl _wcsicmp_l(const wchar_t* szLeft, const wchar_t* szRight, __crt_locale_pointers* pLocale);

extern int g_000000014B0EB9C8;   // 0x000000014B0EB9C8
int sub_00000001414FD1EC(const wchar_t* szLeft, const wchar_t* szRight);

// 0x0000000143B537C0
int sub_0000000143B537C0(const wchar_t* szLeft, const wchar_t* szRight)
{
    if (!g_000000014B0EB9C8)
    {
        if (!szLeft)
        {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 0x7FFFFFFF;
        }
        if (!szRight)
        {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 0x7FFFFFFF;
        }
        return sub_00000001414FD1EC(szLeft, szRight);
    }
    return _wcsicmp_l(szLeft, szRight, nullptr);
}
