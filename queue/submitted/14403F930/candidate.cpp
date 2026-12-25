// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144040840;
struct Object_14403F930;
struct Object_14403F930
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
};

extern Object_144040840* g_000000014B854E48;   // 0x000000014B854E48

// 0x000000014403F930
void sub_000000014403F930(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = ((Object_14403F930*)g_000000014B854E48)->pE8;
    ((void (*)(void*, int, void*))pLocal1)(pArg1, nArg2, pArg3);
}
