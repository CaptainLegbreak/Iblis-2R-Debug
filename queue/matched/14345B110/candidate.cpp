// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342BD30;

extern void* g_000000014B079C30;   // 0x000000014B079C30
void sub_000000014342BCD0(void*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
void* sub_000000014345B830();   // 0x000000014345B830

// 0x000000014345B110
void* sub_000000014345B110()
{
    sub_000000014342BCD0(0);
    if (!g_000000014B079C30)
    {
        g_000000014B079C30 = sub_000000014345B830();
    }
    sub_000000014342BD30(0);
    return g_000000014B079C30;
}
