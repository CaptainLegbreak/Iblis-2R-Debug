// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C4FE80;
struct Object_140C4FE80_1;
struct Object_140C4FE80_2;
struct Object_140C4FE80_3;
struct Object_140C4FE80
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_140C4FE80_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FE80_2
{
    int n00;                            // 0x00
};
struct Object_140C4FE80_3
{
    void* p00;                          // 0x00
};


// 0x0000000140C4FE80
void* sub_0000000140C4FE80(Object_140C4FE80* pArg1, Object_140C4FE80_1* pArg2, Object_140C4FE80_2* pArg3, Object_140C4FE80_3* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg3->n00;
    pArg1->p10 = pArg4->p00;
    return pArg1;
}
