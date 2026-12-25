// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143419050;
struct Object_143419050_1;
struct Object_143419050_2;
struct Object_143419050
{
    void* p00;                          // 0x00
};
struct Object_143419050_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
    unsigned long long n40;             // 0x40
};
struct Object_143419050_2
{
    char _unk0x00[0x40];
    unsigned long long n40;             // 0x40
};


// 0x0000000143419050
void sub_0000000143419050(Object_143419050_2* pArg1, Object_143419050* pArg2, Object_143419050_1* pArg3)
{
    void* pLocal1 = pArg2->p00;
    void* pLocal2 = pArg1;
    void* pLocal3 = pArg3;
    if (pLocal1 >= (void*)pArg3->n40 && pLocal1 < (void*)(pArg3->n40 + (long long)pArg3->n18))
    {
        pArg2->p00 = (char*)((char*)pLocal1 - pArg3->n40) + pArg1->n40;
        return;
    }
    if (pLocal1 >= pLocal3 && pLocal1 < &((char*)pLocal3)[pArg3->n0C])
    {
        pArg2->p00 = (char*)pLocal2 + ((char*)pLocal1 - (char*)pLocal3);
    }
}
