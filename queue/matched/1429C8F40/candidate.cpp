// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C8F40;
struct Object_1429C8F40_1;
struct Object_1429C8F40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1429C8F40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};


// 0x00000001429C8F40
void sub_00000001429C8F40(Object_1429C8F40_1* pArg1, Object_1429C8F40* pArg2)
{
    int nLocal1 = pArg2->n00;
    pArg2->n00 = pArg1->n00;
    pArg1->n00 = nLocal1;
    int nLocal2 = pArg2->n04;
    pArg2->n04 = pArg1->n04;
    pArg1->n04 = nLocal2;
    void* pLocal3 = pArg2->p08;
    pArg2->p08 = pArg1->p08;
    pArg1->p08 = pLocal3;
}
