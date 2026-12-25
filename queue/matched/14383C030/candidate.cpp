// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14383C030;
struct sub_000000014B0E6180_Static;
struct Object_14383C030
{
    void* _unk0x00[3];
};
struct sub_000000014B0E6180_Static
{
    sub_000000014B0E6180_Static();   // 0x0000000143858C90
    ~sub_000000014B0E6180_Static();   // 0x0000000143858CD0
    void* _unk0x00[1];
};

extern void* g_000000014B0E61C0;   // 0x000000014B0E61C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void* sub_000000014383D880(void*);   // 0x000000014383D880
void sub_000000014383DA70(void*);   // 0x000000014383DA70

// 0x000000014383C030
void* sub_000000014383C030()
{
    static sub_000000014B0E6180_Static s_t14B0E6180;
    Object_14383C030 tLocal1;
    sub_000000014383D810(&tLocal1, &s_t14B0E6180, 1);
    if (!g_000000014B0E61C0)
    {
        void* pLocal2 = operator new(72);
        void* pLocal3;
        if (pLocal2)
        {
            __stosb((unsigned char*)pLocal2, 0, 72);
            pLocal3 = sub_000000014383D880(pLocal2);
        }
        else
            pLocal3 = nullptr;
        g_000000014B0E61C0 = pLocal3;
    }
    void* pLocal4 = g_000000014B0E61C0;
    sub_000000014383DA70(&tLocal1);
    return pLocal4;
}
