// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001418A5520_Holder;
struct Object_1418A55F0;
struct Object_1418A55F0_1;
struct Object_1418A55F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
};
struct Object_1418A55F0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

void sub_00000001418A5520(sub_00000001418A5520_Holder*);   // 0x00000001418A5520

// 0x00000001418A55F0
void sub_00000001418A55F0(Object_1418A55F0* pArg1, Object_1418A55F0_1* pArg2, unsigned char nArg3)
{
    sub_00000001418A5520((sub_00000001418A5520_Holder*)pArg1);
    pArg1->n20 = nArg3;
    pArg1->n14 = pArg2->n0C;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n08;
    pArg1->p00 = pArg2->p00;
    pArg1->n10 = -1;
    pArg1->n18 = pArg2->n10;
    pArg1->n1C = 0;
}
