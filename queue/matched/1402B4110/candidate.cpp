// A global's dynamic initializer, written as a plain function: initialises the object at 0x143BC4ED0 (with 0)
// and registers its destructor (0x141CAC380) with atexit.

struct sub_00000001402B4110_Object;

void sub_0000000140490710(sub_00000001402B4110_Object* pObject, int nValue);   // 0x0000000140490710
extern "C" int __cdecl atexit(void (__cdecl* pfFunction)());   // 0x0000000143A41240
void sub_0000000145B5EAF0();   // 0x0000000145B5EAF0
extern sub_00000001402B4110_Object g_0000000149D59E88;   // 0x0000000149D59E88

// 0x00000001402B4110
void sub_00000001402B4110()
{
    sub_0000000140490710(&g_0000000149D59E88, 0);
    atexit(sub_0000000145B5EAF0);
}
