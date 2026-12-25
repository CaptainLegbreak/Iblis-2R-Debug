// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
extern unsigned char g_000000014B7A1F38;   // 0x000000014B7A1F38
extern char g_000000014B7A2158[];   // 0x000000014B7A2158
void sub_0000000143DD7340(void*, void*);   // 0x0000000143DD7340
void sub_0000000143DD7400(void*, void*);   // 0x0000000143DD7400

// 0x0000000143DD0A20
int sub_0000000143DD0A20()
{
    int nLocal1 = 0;
    if (!g_000000014B7A1F38)
    {
        sub_0000000143DD7340(g_000000014B7A1D00, (void*)64);
        sub_0000000143DD7400(g_000000014B7A2158, (void*)64);
        g_000000014B7A1F38 = 1;
    }
    return nLocal1;
}
