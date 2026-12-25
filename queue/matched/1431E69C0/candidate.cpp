// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431E69C0;
struct Object_1431E69C0_1;
struct Object_1431E69C0
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1431E69C0_1
{
    int _unk0x00[5];
};


// 0x00000001431E69C0
void* sub_00000001431E69C0(Object_1431E69C0* pArg1, unsigned long long nArg2)
{
    if (nArg2 < 0 || nArg2 >= pArg1->n08)
    {
        return 0;
    }
    if (pArg1->p10 == (void*)4)
    {
        return (Object_1431E69C0_1*)pArg1->p20 + (unsigned int)((int*)pArg1->p18)[nArg2];
    }
    else
    {
        return (Object_1431E69C0_1*)pArg1->p20 + ((unsigned int)((unsigned short*)pArg1->p18)[nArg2]);
    }
}
