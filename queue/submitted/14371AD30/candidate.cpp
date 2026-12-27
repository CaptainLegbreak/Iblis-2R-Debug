

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_0000000143B641B0(void*, void*);   // 0x0000000143B641B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014371AD30
void sub_000000014371AD30(unsigned char enabled)
{
    if (enabled == g_000000014B08610C)
    {
        return;
    }
    void* window = sub_0000000140340ED0(sub_00000001436F0730());
    void* pLocal2;
    if (enabled)
    {
        pLocal2 = g_000000014B086110;
    }
    else
    {
        pLocal2 = 0;
    }
    sub_0000000143B641B0(window, pLocal2);
    g_000000014B08610C = enabled;
}
