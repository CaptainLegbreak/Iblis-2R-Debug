// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143241740;
struct Object_143241740_1;
struct Object_143241740
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
};
struct Object_143241740_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143241410(int*, int);   // 0x0000000143241410

// 0x0000000143241740
int sub_0000000143241740(Object_143241740* pArg1)
{
    if (pArg1->n18 < pArg1->n10)
    {
        unsigned char nLocal1 = ((Object_143241740_1*)pArg1->n18)->n00;
        ++pArg1->n18;
        return nLocal1;
    }
    else
    {
        sub_0000000143241410((int*)pArg1->p00, 85);
        return 0;
    }
}
