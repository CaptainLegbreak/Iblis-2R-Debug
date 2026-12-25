// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_143423870
{
    virtual void* vf0(int);
};

extern void* g_000000014B079978;   // 0x000000014B079978
extern char g_000000014B079980[];   // 0x000000014B079980
extern void* g_000000014B0799B8;   // 0x000000014B0799B8
extern void* g_000000014B0799C0;   // 0x000000014B0799C0
void sub_00000001433D7C20(void*);   // 0x00000001433D7C20
void sub_0000000143403270(void*);   // 0x0000000143403270
void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x0000000143423870
bool sub_0000000143423870()
{
    void* pLocal1 = g_000000014B079978;
    void* pLocal2 = pLocal1;
    void* pLocal4;
    if (pLocal2)
    {
        void* pLocal3;
        if (*(long long*)((char*)pLocal2 + -8))
        {
            pLocal3 = ((Interface_143423870*)pLocal1)->vf0(3);
        }
        else
        {
            sub_00000001433D7C20((char*)pLocal2 - 8);
            pLocal3 = 0;
        }
        pLocal4 = pLocal3;
    }
    else
    {
        pLocal4 = 0;
    }
    g_000000014B079978 = 0;
    sub_0000000143403270(g_000000014B079980);
    if (g_000000014B0799B8)
    {
        sub_0000000145343840(g_000000014B0799B8);
        g_000000014B0799B8 = 0;
    }
    g_000000014B0799C0 = 0;
    return true;
}
