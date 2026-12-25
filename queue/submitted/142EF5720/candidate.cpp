// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF5720;
struct Object_142EF5720_1;
struct Object_142EF5720_2;
struct Object_142EF5720
{
    char _unk0x00[0x8];
    Object_142EF5720_1* p08;            // 0x08
};
struct Object_142EF5720_1
{
    char _unk0x00[0x20];
    Object_142EF5720_2* p20;            // 0x20
};
struct Object_142EF5720_2
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
};


// 0x0000000142EF5720
void sub_0000000142EF5720(Object_142EF5720* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->pE8;
    ((void (*)(void*, int, int, int, int, void*))pLocal2)(pLocal1, nArg2, nArg3, nArg4, nArg5, pArg6);
}
