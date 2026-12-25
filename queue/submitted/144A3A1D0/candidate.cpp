// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AF1A40;

extern void* g_module;   // 0x000000014B896E50
void* sub_0000000144A3AD60(void*, int);   // 0x0000000144A3AD60
void sub_0000000144AF1A40(Object_144AF1A40*);   // 0x0000000144AF1A40

// 0x0000000144A3A1D0
void sub_0000000144A3A1D0()
{
    if (g_module)
    {
        sub_0000000144AF1A40((Object_144AF1A40*)g_module);
        void* pLocal1 = g_module;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = sub_0000000144A3AD60(pLocal1, 1);
        }
        else
        {
            pLocal2 = 0;
        }
        g_module = 0;
    }
}
