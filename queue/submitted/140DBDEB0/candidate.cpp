// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140DBDEB0;
struct Object_140DBDEB0_1;
struct Object_140DBDEB0_2;
struct Object_140DBDEB0
{
    void* p00;                          // 0x00
};
struct Object_140DBDEB0_1
{
    Object_140DBDEB0* p00;              // 0x00
};
struct Object_140DBDEB0_2
{
    int n00;                            // 0x00
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140DBDEB0
bool sub_0000000140DBDEB0(Object_140DBDEB0_1* pArg1, Object_140DBDEB0_2* pArg2)
{
    return !SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00->p00, 4, pArg2->n00);
}
