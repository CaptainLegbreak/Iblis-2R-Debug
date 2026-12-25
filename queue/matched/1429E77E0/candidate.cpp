// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E77E0;
struct Object_1429E77E0_1;
struct Object_1429E77E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1429E77E0_1
{
    unsigned char n00;                  // 0x00
};

extern unsigned long long g_000000014AFB87B8;   // 0x000000014AFB87B8
extern void* g_000000014AFB87C0;   // 0x000000014AFB87C0
extern long long g_000000014AFB87D0;   // 0x000000014AFB87D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E77E0
void sub_00000001429E77E0(unsigned long long nArg1, unsigned int nArg2)
{
    (void*)(g_000000014AFB87D0 + (unsigned long long)nArg2) <= (void*)g_000000014AFB87B8 || (_wassert(L"stb__dout + length <= stb__barrier_out_e", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xD73), 0);
    if ((void*)(g_000000014AFB87D0 + (unsigned long long)nArg2) > (void*)g_000000014AFB87B8)
    {
        g_000000014AFB87D0 += (unsigned long long)nArg2;
        return;
    }
    if ((void*)nArg1 < g_000000014AFB87C0)
    {
        g_000000014AFB87D0 = g_000000014AFB87B8 + 1;
        return;
    }
    unsigned int nLocal1;
    while ((nLocal1 = nArg2, --nArg2, nLocal1))
    {
        unsigned char nLocal2 = ((Object_1429E77E0*)nArg1)->n00;
        ++nArg1;
        ((Object_1429E77E0_1*)g_000000014AFB87D0)->n00 = nLocal2;
        ++g_000000014AFB87D0;
    }
}
