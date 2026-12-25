// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14310D6C0;
struct Object_14310D6C0_1;
struct Object_14310D6C0_2;
struct Object_14310D6C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_14310D6C0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_14310D6C0_2
{
    void* _unk0x00[1];
};

void sub_000000014310D660(void*, void*);   // 0x000000014310D660

// 0x000000014310D6C0
void* sub_000000014310D6C0(Object_14310D6C0* pArg1, Object_14310D6C0_1* pArg2)
{
    *(Object_14310D6C0_2*)&pArg1->p00 = *(Object_14310D6C0_2*)&pArg2->p00;
    *(Object_14310D6C0_2*)&pArg1->p08 = *(Object_14310D6C0_2*)&pArg2->p08;
    pArg1->n10 = pArg2->n10;
    sub_000000014310D660(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
