// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143700820;
struct Object_1437008E0;
struct Object_1437008E0_1;
struct Object_1437008E0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1437008E0_1
{
    Object_1437008E0* p00;              // 0x00
};

extern Object_143700820* g_000000014B085E88;   // 0x000000014B085E88
void sub_0000000143700DD0(void*, void*);   // 0x0000000143700DD0

// 0x00000001437008E0
void sub_00000001437008E0(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143700DD0(&pLocal1, &nArg2);
    void* pLocal2 = pLocal1;
    void* pLocal3 = ((Object_1437008E0_1*)g_000000014B085E88)->p00->p28;
    ((void (*)(void*, void*))pLocal3)(g_000000014B085E88, pLocal2);
}
