// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FB9360;
struct Object_142FB9360_1;
struct Object_142FB9360_2;
struct Object_142FB9360
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_142FB9360_1
{
    void* p00;                          // 0x00
};
struct Object_142FB9360_2
{
    void* _unk0x00[4];
};


// 0x0000000142FB9360
void* sub_0000000142FB9360(Object_142FB9360* pArg1, Object_142FB9360_1* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2->p00;
    *(Object_142FB9360_2*)(&pArg1->n10) = *(Object_142FB9360_2*)pArg3;
    return pArg1;
}
