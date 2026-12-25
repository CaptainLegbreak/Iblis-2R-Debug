// The code of 0x00000001402C7DD0 with other addresses and constants; the names are placeholders.
#include <cstdlib>
#include <intrin.h>

extern char g_0000000149E88860[];   // 0x0000000149E88860
void* sub_0000000140476C20(void*);   // 0x0000000140476C20
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145B601F0();   // 0x0000000145B601F0

// 0x00000001402BCF70
int sub_00000001402BCF70()
{
    __stosb((unsigned char*)g_0000000149E88860, 0, 64);
    sub_0000000140476C20(g_0000000149E88860);
    return atexit(sub_0000000145B601F0);
}
