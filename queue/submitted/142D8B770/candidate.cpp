// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8B770;
struct Object_142D8B770_1;
struct Object_142D8B770_2;
struct Object_142D8B770_3;
struct Object_142D8B770_4;
struct Object_142D8B770
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_142D8B770_1
{
    void* p00;                          // 0x00
};
struct Object_142D8B770_2
{
    void* p00;                          // 0x00
};
struct Object_142D8B770_3
{
    int n00;                            // 0x00
};
struct Object_142D8B770_4
{
    unsigned char n00;                  // 0x00
};


// 0x0000000142D8B770
void* sub_0000000142D8B770(Object_142D8B770* pArg1, Object_142D8B770_1* pArg2, Object_142D8B770_2* pArg3, Object_142D8B770_3* pArg4, Object_142D8B770_4* pArg5)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3->p00;
    pArg1->n10 = pArg4->n00;
    pArg1->n14 = pArg5->n00;
    return pArg1;
}
