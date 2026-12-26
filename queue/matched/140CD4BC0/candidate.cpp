// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C6BB50;
struct Object_140C9ED20;
struct Object_140D2D300_2;
struct Object_140CD4BC0;
struct Object_140CD4BC0
{
    void* _unk0x00[4];
};

bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CD4390(void*, void*, int, int, int);   // 0x0000000140CD4390
// iblis: differs the result is used here
void* sub_0000000140D02090(void*, void*, void*, void*, void*);   // 0x0000000140D02090
int sub_0000000140D2D300(Object_140D2D300_2*);   // 0x0000000140D2D300

// 0x0000000140CD4BC0
int sub_0000000140CD4BC0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6)
{
    void* pLocal1 = (void*)1;
    int aLocal2[1];
    *(int*)((char*)&aLocal2 + 0) = nArg3;
    void* pLocal3 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal2[0]);
    int nLocal4 = 0;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nArg6; ++nLocal5)
    {
        if (!sub_0000000140C6BB50((Object_140C6BB50*)pLocal3))
        {
            break;
        }
        int nLocal6 = sub_0000000140CD4390(pArg1, pArg2, nArg3, nArg4, nArg5);
        if (nLocal6)
        {
            break;
        }
        ++nLocal4;
    }
    if (!nLocal4)
    {
        Object_140CD4BC0 tLocal7;
        return sub_0000000140D2D300((Object_140D2D300_2*)sub_0000000140D02090(&tLocal7, &pArg1, &pArg2, &nArg3, &nArg4));
    }
    return 0;
}
