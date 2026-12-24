extern "C" int __cdecl _set_new_mode(int nNewMode);
void __scrt_set_unhandled_exception_filter();   // 0x0000000143A43B70
int sub_0000000143A43E20();   // 0x0000000143A43E20

// 0x0000000143A41A80
void sub_0000000143A41A80()
{
    __scrt_set_unhandled_exception_filter();
    _set_new_mode(sub_0000000143A43E20());
}
