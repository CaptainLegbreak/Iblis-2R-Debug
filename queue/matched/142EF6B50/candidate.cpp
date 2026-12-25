// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF6B50;
struct Object_142EF6B50_1;
struct Object_142EF6B50_2;
struct Object_142EF6B50
{
    char _unk0x00[0x8];
    Object_142EF6B50_1* p08;            // 0x08
};
struct Object_142EF6B50_1
{
    char _unk0x00[0x20];
    Object_142EF6B50_2* p20;            // 0x20
};
struct Object_142EF6B50_2
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
};


// 0x0000000142EF6B50
void sub_0000000142EF6B50(Object_142EF6B50* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = &pArg1->p08->p20;
    void* pLocal2 = pArg1->p08->p20->p2A0;
    ((void (*)(void*, int, int, void*, void*, void*, void*))pLocal2)(pLocal1, nArg2, nArg3, pArg4, pArg5, pArg6, pArg7);
}
