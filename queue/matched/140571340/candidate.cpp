// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140571340;
struct Object_140571340_1;
struct Object_140571340_2;
struct Object_140571340_3;
struct Object_140571340
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_140571340_1
{
    void* p00;                          // 0x00
};
struct Object_140571340_2
{
    int n00;                            // 0x00
};
struct Object_140571340_3
{
    unsigned char n00;                  // 0x00
};


// 0x0000000140571340
void* sub_0000000140571340(Object_140571340* pArg1, Object_140571340_1* pArg2, Object_140571340_2* pArg3, Object_140571340_3* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg3->n00;
    pArg1->n0C = pArg4->n00;
    return pArg1;
}
