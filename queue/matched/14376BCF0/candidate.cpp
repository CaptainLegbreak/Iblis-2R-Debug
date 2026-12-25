// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376BCF0;
struct Object_14376BCF0_1;
struct Object_14376BCF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_14376BCF0_1* p10;            // 0x10
    unsigned long long n18;             // 0x18
    unsigned long long n20;             // 0x20
};
struct Object_14376BCF0_1
{
    unsigned char n00;                  // 0x00
};


// 0x000000014376BCF0
int sub_000000014376BCF0(Object_14376BCF0* pArg1)
{
    if (pArg1->n18)
    {
        if (pArg1->n20 >= pArg1->n18)
        {
            pArg1->p10 = (Object_14376BCF0_1*)((char*)pArg1->p08 + pArg1->n18 + -1);
        }
        pArg1->p10->n00 = 0;
    }
    return *(int*)((char*)pArg1 + 32);
}
