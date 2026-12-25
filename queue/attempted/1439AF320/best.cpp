// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439AF320;
struct Object_1439AF320
{
    char _unk0x00[0x180];
    void* p180;                         // 0x180
    int n188;                           // 0x188
    char _unk0x18C[0x4];
    int n190;                           // 0x190
};

void* sub_00000001439589B0(void*, int, int, int, int);   // 0x00000001439589B0

// 0x00000001439AF320
void* sub_00000001439AF320(Object_1439AF320* pArg1, int nArg2, int nArg3)
{
    return sub_00000001439589B0(pArg1->p180, pArg1->n188, pArg1->n190, nArg2, nArg3);
}
