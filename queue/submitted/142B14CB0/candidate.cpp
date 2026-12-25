// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B14CB0;
struct Object_142B14CB0_1;
struct Object_142B14CB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_142B14CB0_1* p10;            // 0x10
    unsigned long long n18;             // 0x18
};
struct Object_142B14CB0_1
{
    unsigned char n00;                  // 0x00
};


// 0x0000000142B14CB0
int sub_0000000142B14CB0(Object_142B14CB0* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1->p10 - (char*)pArg1->p08);
    if (nLocal1 >= pArg1->n18)
    {
        pArg1->p10 = (Object_142B14CB0_1*)((char*)pArg1->p08 + pArg1->n18 + -1);
        nLocal1 = pArg1->n18 - 1;
    }
    pArg1->p10->n00 = 0;
    return *(int*)((char*)&nLocal1 + 0);
}
