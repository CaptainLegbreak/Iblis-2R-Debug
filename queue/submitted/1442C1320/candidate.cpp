// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C1320;
struct Object_1442C1320
{
    char _unk0x00[0x424];
    int n424;                           // 0x424
    int n428;                           // 0x428
    char _unk0x42C[0x4];
    long long a430[2];
    void* p440;                         // 0x440
    void* p448;                         // 0x448
};


// 0x00000001442C1320
void sub_00000001442C1320(Object_1442C1320* pArg1)
{
    int nLocal1 = pArg1->n424;
    pArg1->n424 = pArg1->n428;
    pArg1->n428 = nLocal1;
    pArg1->p448 = (void*)pArg1->a430[pArg1->n424];
    pArg1->p440 = (void*)pArg1->a430[pArg1->n428];
}
