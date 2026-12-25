// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC2BB0;
struct Object_140DC2BB0_1;
struct Object_140DC2BB0_2;
struct Object_140DC2BB0_3;
struct Object_140DC2BB0_4;
struct Object_140DC2BB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140DC2BB0_1
{
    void* p00;                          // 0x00
};
struct Object_140DC2BB0_2
{
    void* p00;                          // 0x00
};
struct Object_140DC2BB0_3
{
    void* p00;                          // 0x00
};
struct Object_140DC2BB0_4
{
    void* _unk0x00[3];
};


// 0x0000000140DC2BB0
void* sub_0000000140DC2BB0(Object_140DC2BB0* pArg1, Object_140DC2BB0_1* pArg2, Object_140DC2BB0_2* pArg3, Object_140DC2BB0_3* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3->p00;
    pArg1->p10 = pArg4->p00;
    *(Object_140DC2BB0_4*)(&pArg1->n18) = *(Object_140DC2BB0_4*)pArg5;
    return pArg1;
}
