#include <new>
struct POD_143537290 { char _unk0x00[0x18]; };
extern char g_000000014B07BC78[0x18];   // 0x000000014B07BC78
void* sub_00000001435375A0(void*);   // 0x00000001435375A0
// iblis: differs called here as the plain pointer helper that initializes the object
// 0x0000000143537290
void* sub_0000000143537290()
{
    static void* s_143537290 = sub_00000001435375A0(new (g_000000014B07BC78) POD_143537290());
    return s_143537290;
}
