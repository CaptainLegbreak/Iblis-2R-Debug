// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143780F60;
struct Object_143780F60
{
    void* p00;                              // 0x00
};

extern void* g_0000000149AEE750[];   // 0x0000000149AEE750
extern char g_000000014B086D70[];   // 0x000000014B086D70
extern void* g_000000014B086D80[];   // 0x000000014B086D80
int sub_00000001405474D0(void*, void*, int);   // 0x00000001405474D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143781D00(void*);   // 0x0000000143781D00
void* sub_0000000143781D20(void*);   // 0x0000000143781D20

// 0x0000000143780F60
void* sub_0000000143780F60(void* handler)
{
    if (handler)
    {
        Object_143780F60* pLocal1 = (Object_143780F60*)(g_000000014B086D80);
        Object_143780F60* pLocal2 = pLocal1;
        for (Object_143780F60* pLocal3 = pLocal1 + 8; pLocal2 != pLocal3; ++pLocal2)
        {
            Object_143780F60* h = pLocal2;
            if (h->p00 == handler)
                return sub_0000000143781D20(g_0000000149AEE750[(long long)h - (long long)(g_000000014B086D80) >> 3]);
            if (!h->p00)
            {
                int nLocal5 = 1;
                unsigned int n = sub_00000001405474D0(g_000000014B086D70, &nLocal5, 5);
                if (n < 8)
                {
                    g_000000014B086D80[(unsigned long long)n] = handler;
                    return sub_0000000143781D20(g_0000000149AEE750[(unsigned long long)n]);
                }
                break;
            }
        }
    }
    return sub_0000000143781D00(nullptr);
}
