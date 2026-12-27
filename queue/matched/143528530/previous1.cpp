// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435279E0;
struct Object_143528530;
struct Object_143528530_1;
struct Object_143528530
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143528530_1
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001435279E0(Object_1435279E0*, unsigned int);   // 0x00000001435279E0

// 0x0000000143528530
void sub_0000000143528530(Object_143528530* pArg1, unsigned int nArg2, void* pArg3)
{
    sub_00000001435279E0((Object_1435279E0*)pArg1, nArg2);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        Object_143528530_1* pLocal2 = (Object_143528530_1*)sub_0000000140335550((void*)4, (int*)pArg1->p08 + nLocal1);
        pLocal2->n00 = ((int*)pArg3)[nLocal1];
    }
    pArg1->n00 = nArg2;
}
