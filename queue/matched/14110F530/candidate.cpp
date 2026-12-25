// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110F530;
struct Object_14110F530_1;
struct Object_14110F530_2;
struct Object_14110F530
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14110F530_1
{
    void* p00;                          // 0x00
};
struct Object_14110F530_2
{
    long long _unk0x00[1];
};

void* sub_0000000141120600(void*, void*);   // 0x0000000141120600

// 0x000000014110F530
void* sub_000000014110F530(void* pArg1, Object_14110F530_1* pArg2)
{
    Object_14110F530* pLocal1 = (Object_14110F530*)sub_0000000141120600(pArg1, pArg2);
    *(Object_14110F530_2*)&pLocal1->p00 = *(Object_14110F530_2*)&pArg2->p00;
    return &pLocal1->n08;
}
