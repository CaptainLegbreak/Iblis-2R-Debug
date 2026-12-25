// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;

void sub_0000000140AF2AA0(void*, void*, void*);   // 0x0000000140AF2AA0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C31C80
void* sub_0000000140C31C80(void* pArg1, void* pArg2)
{
    int nLocal1 = -1;
    int nLocal2 = 6;
    sub_0000000140AF2AA0(pArg2, &nLocal2, &nLocal1);
    void* pLocal3 = 0;
    if (nLocal1 != -1 && nLocal2 < 6)
    {
        pLocal3 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal2, nLocal1);
    }
    return pLocal3;
}
