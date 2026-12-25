// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_143426530
{
    virtual void* vf0(int);
};

extern char g_000000014B0799E0[];   // 0x000000014B0799E0
extern void* g_000000014B0799E8;   // 0x000000014B0799E8
void sub_0000000143403270(void*);   // 0x0000000143403270

// 0x0000000143426530
bool sub_0000000143426530()
{
    if (g_000000014B0799E8)
    {
        void* pLocal1 = g_000000014B0799E8;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = ((Interface_143426530*)pLocal1)->vf0(1);
        }
        else
        {
            pLocal2 = 0;
        }
        g_000000014B0799E8 = 0;
    }
    sub_0000000143403270(g_000000014B0799E0);
    return true;
}
