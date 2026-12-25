// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14371ACC0;
struct Object_14371ACC0_1;
struct Object_14371ACC0
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_14371ACC0_1
{
    Object_14371ACC0* p00;              // 0x00
};

extern Object_14371ACC0_1* g_000000014B086100;   // 0x000000014B086100

// 0x000000014371ACC0
bool sub_000000014371ACC0(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = g_000000014B086100->p00->p58;
    return ((bool (*)(void*, void*, void*, void*, void*, void*))pLocal1)(g_000000014B086100, pArg6, pArg5, pArg2, pArg3, pArg4);
}
