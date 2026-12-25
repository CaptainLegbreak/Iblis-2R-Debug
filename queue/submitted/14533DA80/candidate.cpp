// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B89C6B0;   // 0x000000014B89C6B0
extern void* g_000000014B89C6C0;   // 0x000000014B89C6C0
extern char g_000000014B89C6C8[];   // 0x000000014B89C6C8
// iblis: differs only its bytes are used here
extern "C" void free(void*);
void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014533DA80
void* sub_000000014533DA80(void* pArg1, void* pArg2)
{
    if (pArg1 == "")
    {
        return sub_000000014533DA20(pArg2);
    }
    else
    {
        if (!pArg2)
        {
            if (*(long long*)g_000000014B89C6C8)
            {
                ((void (*)(void*, void*))((void*)(*(long long*)g_000000014B89C6C8)))(g_000000014B89C6B0, pArg1);
            }
            else
            {
                free(pArg1);
            }
            return (void*)"";
        }
        else
        {
            if (g_000000014B89C6C0)
            {
                return ((void* (*)(void*, void*, void*))g_000000014B89C6C0)(g_000000014B89C6B0, pArg1, pArg2);
            }
            else
            {
                return sub_0000000143AB1470(pArg1, (unsigned long long)pArg2);
            }
        }
    }
}
