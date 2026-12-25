// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140900290;

extern void* g_0000000149E90898;   // 0x0000000149E90898
void* sub_0000000140900290(Object_140900290*);   // 0x0000000140900290
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001408FF9F0
void* sub_00000001408FF9F0()
{
    if (!g_0000000149E90898)
    {
        void* pLocal1 = operator new(496);
        g_0000000149E90898 = pLocal1 ? sub_0000000140900290((Object_140900290*)pLocal1) : 0;
    }
    return g_0000000149E90898;
}
