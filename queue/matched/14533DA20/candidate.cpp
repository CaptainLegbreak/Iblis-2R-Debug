// iblis: lang:c


extern void* g_000000014B89C6B0;   // 0x000000014B89C6B0
extern char g_000000014B89C6B8[];   // 0x000000014B89C6B8
// iblis: differs only its bytes are used here
void* malloc(unsigned long long);   // 0x0000000143AE6080

// 0x000000014533DA20
void* sub_000000014533DA20(void* pArg1)
{
    if (pArg1 > (void*)0)
    {
        if (*(long long*)g_000000014B89C6B8)
        {
            return ((void* (*)(void*, void*))((void*)(*(long long*)g_000000014B89C6B8)))(g_000000014B89C6B0, pArg1);
        }
        else
        {
            return malloc((unsigned long long)pArg1);
        }
        return;
    }
    return (void*)"";
}
