// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452472D0;
struct Object_1452472D0_1;
struct Object_1452472D0_2;
struct Object_1452472D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1452472D0_1
{
    void* p00;                          // 0x00
};
struct Object_1452472D0_2
{
    void* _unk0x00[2];
};


// 0x00000001452472D0
void* sub_00000001452472D0(Object_1452472D0* pArg1, void* pArg2, Object_1452472D0_1* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3->p00;
    *(Object_1452472D0_2*)(&pArg1->n10) = *(Object_1452472D0_2*)pArg4;
    return pArg1;
}
