// A global's dynamic initializer, written as a plain function: constructs the object at 0x14336F580 with its
// name and registers its destructor (0x141C83D00) with atexit.

struct sub_00000001402C3280_Object;

void sub_00000001439BADD0(sub_00000001402C3280_Object* pObject, const char* szName);   // 0x00000001439BADD0
extern "C" int __cdecl atexit(void (__cdecl* pfFunction)());   // 0x0000000143A41240
void sub_0000000145B62EE0();   // 0x0000000145B62EE0
extern sub_00000001402C3280_Object g_000000014A96BF10;   // 0x000000014A96BF10

// 0x00000001402C3280
void sub_00000001402C3280()
{
    sub_00000001439BADD0(&g_000000014A96BF10, "Log");
    atexit(sub_0000000145B62EE0);
}
