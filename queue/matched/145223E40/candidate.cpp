// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145223E40;
struct Object_145223E40_1;
struct Object_145223E40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_145223E40_1
{
    void* p00;                          // 0x00
};

void* sub_0000000144AB24E0(void*, void*);   // 0x0000000144AB24E0

// 0x0000000145223E40
void* sub_0000000145223E40_Arg(Object_145223E40* pArg1, void* pArg2, Object_145223E40_1* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3->p00;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144AB24E0(pLocal1, pArg4);
    void* pLocal2 = &pArg1->n20;
    sub_0000000144AB24E0(pLocal2, pArg5);
    return pArg1;
}
