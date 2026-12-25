// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143365220;
struct Object_143365220
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x0000000143365220
void sub_0000000143365220(Object_143365220* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = 1;
    pArg1->n04 = 0;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
}
