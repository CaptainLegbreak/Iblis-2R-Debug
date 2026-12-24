// A global's dynamic initializer, written as a plain function: initialises the object at 0x1434C4038 and
// registers its destructor (0x141C89920) with atexit.

struct sub_00000001402D3010_Object;

void sub_00000001419A3C80(sub_00000001402D3010_Object* pObject, int nValue);   // 0x00000001419A3C80
extern "C" int __cdecl atexit(void (__cdecl* pfFunction)());   // 0x0000000143A41240
void sub_0000000145B67480();   // 0x0000000145B67480
extern sub_00000001402D3010_Object g_000000014AF733C8;   // 0x000000014AF733C8

// 0x00000001402D3010
void sub_00000001402D3010()
{
    sub_00000001419A3C80(&g_000000014AF733C8, 1);
    atexit(sub_0000000145B67480);
}
