// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B079988[];   // 0x000000014B079988
extern void* g_000000014B0799C0;   // 0x000000014B0799C0
void* sub_0000000143423570(void*, int*);   // 0x0000000143423570
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0

// 0x0000000143422300
void* sub_0000000143422300()
{
    void* pLocal1;
    sub_0000000143424F60(&pLocal1, g_000000014B079988);
    if (g_000000014B0799C0)
    {
        void* pLocal2 = g_000000014B0799C0;
        sub_0000000143424FD0(&pLocal1);
        return pLocal2;
    }
    sub_0000000143424FD0(&pLocal1);
    int nLocal3 = 0;
    return sub_0000000143423570(0, &nLocal3);
}
