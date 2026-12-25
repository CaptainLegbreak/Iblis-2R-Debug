// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF5620;
struct Object_142EF5620_1;
struct Object_142EF5620_2;
struct Object_142EF5620
{
    char _unk0x00[0x8];
    Object_142EF5620_1* p08;            // 0x08
};
struct Object_142EF5620_1
{
    char _unk0x00[0x20];
    Object_142EF5620_2* p20;            // 0x20
};
struct Object_142EF5620_2
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};


// 0x0000000142EF5620
void sub_0000000142EF5620(Object_142EF5620* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->pD0;
    ((void (*)(void*, int, int, int, int, void*))pLocal2)(pLocal1, nArg2, nArg3, nArg4, nArg5, pArg6);
}
