// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383F820;
struct Object_14383F820
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143842DF0();   // 0x0000000143842DF0
void sub_0000000143842F30(void*, void*, void*, float, void*, float, int, int);   // 0x0000000143842F30
// iblis: differs the caller passes a float
void* sub_0000000143848930(void*);   // 0x0000000143848930

// 0x000000014383F820
void* sub_000000014383F820(Object_14383F820* pArg1, void* pArg2, void* pArg3, float fArg4, void* pArg5, float fArg6, int nArg7, int nArg8)
{
    sub_0000000143848930(&pArg1->n00);
    sub_0000000143842DF0();
    sub_0000000143842F30(pArg1, pArg2, pArg3, fArg4, pArg5, fArg6, nArg7, nArg8);
    return pArg1;
}
