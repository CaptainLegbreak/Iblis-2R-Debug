// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_141565750_1;

extern char g_000000014AF74BE8[];   // 0x000000014AF74BE8
extern unsigned char g_000000014AF74C21;   // 0x000000014AF74C21
void sub_0000000141565750(void*, Object_141565750_1*, void*, void*);   // 0x0000000141565750
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001419C9130
void* sub_00000001419C9130(void* pArg1)
{
    if (!g_000000014AF74C21)
    {
        sub_0000000141565750(g_000000014AF74BE8, (Object_141565750_1*)FOG_GetAllocator(), (void*)41943040, (void*)"JSON Pool");
        g_000000014AF74C21 = 1;
    }
    return pArg1;
}
