// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C4FFD0;
struct Object_140C4FFD0_1;
struct Object_140C4FFD0_2;
struct Object_140C4FFD0_3;
struct Object_140C4FFD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140C4FFD0_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FFD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C4FFD0_3
{
    void* p00;                          // 0x00
};


// 0x0000000140C4FFD0
void* sub_0000000140C4FFD0(Object_140C4FFD0* pArg1, Object_140C4FFD0_1* pArg2, Object_140C4FFD0_2* pArg3, Object_140C4FFD0_3* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg3->n00;
    pArg1->p10 = pArg4->p00;
    pArg1->p18 = pArg5;
    return pArg1;
}
