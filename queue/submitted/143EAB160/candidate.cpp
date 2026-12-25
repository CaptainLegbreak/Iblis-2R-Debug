// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EAB080_1;
struct Object_143EAB160;
struct Object_143EAB160_1;
struct Object_143EAB160_2;
struct Object_143EAB160
{
    char _unk0x00[0x108];
    void* p108;                         // 0x108
    char _unk0x110[0x8];
    void* p118;                         // 0x118
};
struct Object_143EAB160_1
{
    char _unk0x00[0x10C];
    int n10C;                           // 0x10C
    void* p110;                         // 0x110
};
struct Object_143EAB160_2
{
    long long _unk0x00[15];
};

extern Object_143EAB080_1* g_000000014B83A3F0;   // 0x000000014B83A3F0

// 0x0000000143EAB160
void* sub_0000000143EAB160(void* pArg1)
{
    Object_143EAB160_1* pLocal1 = 0;
    Object_143EAB160* pLocal2 = (Object_143EAB160*)g_000000014B83A3F0;
    while (pLocal2)
    {
        pLocal1 = (Object_143EAB160_1*)pLocal2->p108;
        int nLocal3 = 0;
        for (; nLocal3 < pLocal1->n10C; ++nLocal3)
        {
            if (pArg1 == (Object_143EAB160_2*)pLocal1->p110 + nLocal3)
            {
                return pLocal1;
            }
        }
        pLocal2 = (Object_143EAB160*)pLocal2->p118;
    }
    return 0;
}
