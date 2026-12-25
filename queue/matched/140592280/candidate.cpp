// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_140592280
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

extern char _Raise_handler[];   // 0x000000014B0EA208
// iblis: differs only its bytes are used here
extern "C" void _invoke_watson(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);

// 0x0000000140592280
void _Raise(void* pArg1)
{
    if (*(long long*)_Raise_handler)
    {
        ((void (*)(void*))((void*)(*(long long*)_Raise_handler)))(pArg1);
    }
    ((Interface_140592280*)pArg1)->vf2();
    _invoke_watson(L"*this", L"stdext::exception::_Raise", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\exception", 112, 0);
}
