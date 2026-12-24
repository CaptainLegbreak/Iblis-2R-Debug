extern long long _onexit(void (*func)(void)); // 0x0000000143A41140
// 0x0000000143A41240
int __cdecl sub_0000000143A41240(void (__cdecl* func)(void))
{
    return _onexit((void (*)(void))func) != 0 ? 0 : -1;
}
