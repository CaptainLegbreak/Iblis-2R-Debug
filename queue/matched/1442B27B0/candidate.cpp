// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442B27B0;
struct Object_1442B27B0_1;
struct Object_1442B27B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1442B27B0_1
{
    char _unk0x00[0xF8];
    int nF8;                            // 0xF8
    int nFC;                            // 0xFC
    int n100;                           // 0x100
};


// 0x00000001442B27B0
void sub_00000001442B27B0(Object_1442B27B0_1* pArg1, Object_1442B27B0* pArg2)
{
    pArg2->n00 = pArg1->nF8;
    pArg2->n04 = pArg1->nFC;
    pArg2->n08 = pArg1->n100;
}
