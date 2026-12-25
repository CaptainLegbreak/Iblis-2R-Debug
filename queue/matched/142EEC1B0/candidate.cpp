// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EEC1B0;
struct Object_142EEC1B0_1;
struct Object_142EEC1B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_142EEC1B0_1
{
    void* p00;                          // 0x00
};

extern char g_000000014B022BB0[];   // 0x000000014B022BB0
void* sub_0000000142ED9E10(void*, void*, void*);   // 0x0000000142ED9E10
void* sub_0000000142EE25E0(void*, void*);   // 0x0000000142EE25E0

// 0x0000000142EEC1B0
void* sub_0000000142EEC1B0(Object_142EEC1B0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142ED9E10(g_000000014B022BB0, &pArg2, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    return ((Object_142EEC1B0_1*)sub_0000000142EE25E0(pLocal2, &pLocal1))->p00;
}
