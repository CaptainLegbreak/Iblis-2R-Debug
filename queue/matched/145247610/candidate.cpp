// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145247610;
struct Object_145247610_1;
struct Object_145247610_2;
struct Object_145247610
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_145247610_1
{
    void* p00;                          // 0x00
};
struct Object_145247610_2
{
    void* _unk0x00[20];
};


// 0x0000000145247610
void* sub_0000000145247610(Object_145247610* pArg1, void* pArg2, Object_145247610_1* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3->p00;
    *(Object_145247610_2*)(&pArg1->n10) = *(Object_145247610_2*)pArg4;
    return pArg1;
}
