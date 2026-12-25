// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14524C000;
struct Object_14524C000
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014524C000
void* sub_000000014524C000(Object_14524C000* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000145157200(pLocal1, pArg3);
    pArg1->n38 = 0;
    return pArg1;
}
