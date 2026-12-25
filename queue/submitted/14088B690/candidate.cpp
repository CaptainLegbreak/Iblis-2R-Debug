// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088B690;
struct Object_14088B690_1;
struct Object_14088B690
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14088B690_1
{
    Object_14088B690* p00;              // 0x00
};

void* sub_000000014088A7F0(void*);   // 0x000000014088A7F0
int sub_000000014088CB30(void*);   // 0x000000014088CB30

// 0x000000014088B690
void* sub_000000014088B690(void* pArg1, void* pArg2)
{
    Object_14088B690_1* pLocal1 = (Object_14088B690_1*)sub_000000014088A7F0(pArg1);
    void* pLocal2 = pLocal1->p00->p10;
    int nLocal3 = sub_000000014088CB30(pArg1);
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, pArg2, nLocal3);
    return pArg2;
}
