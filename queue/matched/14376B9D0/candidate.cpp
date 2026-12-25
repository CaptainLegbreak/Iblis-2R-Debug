// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376B9D0;
struct Object_14376B9D0_1;
struct Object_14376B9D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_14376B9D0_1* p10;            // 0x10
    unsigned long long n18;             // 0x18
};
struct Object_14376B9D0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x000000014376B9D0
void sub_000000014376B9D0(Object_14376B9D0* pArg1, int nArg2, unsigned long long nArg3)
{
    void* pLocal1;
    while ((pLocal1 = (void*)nArg3, --nArg3, pLocal1) && (unsigned long long)((long long)((char*)pArg1->p10 - (char*)pArg1->p08) >> 2) < pArg1->n18)
    {
        pArg1->p10->n00 = nArg2;
        pArg1->p10 = (Object_14376B9D0_1*)(&pArg1->p10->n04);
    }
}
