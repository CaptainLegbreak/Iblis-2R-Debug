// Raises the error for the current errno (0x14128A420 does not return).

extern "C" int* __cdecl _errno();
[[noreturn]] void sub_0000000143944B40(const char* szText, int nError);   // 0x0000000143944B40

// 0x0000000143945960
void sub_0000000143945960(const char* szText)
{
    sub_0000000143944B40(szText, *_errno());
}
