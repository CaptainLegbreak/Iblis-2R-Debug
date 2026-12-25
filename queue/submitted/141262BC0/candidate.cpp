// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141262BC0;
struct Object_141262BC0_1;
struct Object_141262BC0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_141262BC0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

bool sub_0000000141262B40(void*, void*);   // 0x0000000141262B40

// 0x0000000141262BC0
bool sub_0000000141262BC0(Object_141262BC0* pArg1, Object_141262BC0_1* pArg2)
{
    return pArg1->n08 < pArg2->n08 ? true : (pArg2->n08 < pArg1->n08 ? false : sub_0000000141262B40(pArg1, pArg2));
}
