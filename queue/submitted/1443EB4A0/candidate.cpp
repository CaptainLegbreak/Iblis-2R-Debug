// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EB4A0;
struct Object_1443EB4A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};


// 0x00000001443EB4A0
void sub_00000001443EB4A0(Object_1443EB4A0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = 0;
    pArg1->n04 = 255;
    pArg1->n08 = -24;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    pArg1->n0C = 0;
}
