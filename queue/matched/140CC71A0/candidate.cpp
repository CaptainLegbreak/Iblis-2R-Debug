// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140CC71A0;
struct Object_140CC71A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
bool sub_0000000140CC5AF0(void*, void*);   // 0x0000000140CC5AF0

// 0x0000000140CC71A0
bool sub_0000000140CC71A0(Object_140CC71A0* pArg1, int nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00, 1, nArg2);
    return sub_0000000140CC5AF0(pArg1->p08, pLocal1);
}
