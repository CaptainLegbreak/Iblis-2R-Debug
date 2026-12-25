// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C71C00;
struct Object_140C71C00_1;
struct Object_140C71C00_2;
struct Object_140C71C00_3;
struct Object_140C71C00
{
    void* p00;                          // 0x00
};
struct Object_140C71C00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140C71C00_2
{
    Object_140C71C00_3* p00;            // 0x00
};
struct Object_140C71C00_3
{
    char _unk0x00[0x1C84];
    unsigned char n1C84;                // 0x1C84
    char _unk0x1C85[0x1F6B];
    unsigned char n3BF0;                // 0x3BF0
    char _unk0x3BF1[0x649];
    unsigned char n423A;                // 0x423A
    char _unk0x423B[0x63D];
    unsigned char n4878;                // 0x4878
};

void* sub_0000000140C6B410(UNIT*, short*, long long*, void**, long long*);   // 0x0000000140C6B410

// 0x0000000140C71C00
void* sub_0000000140C71C00(Object_140C71C00_2* pArg1, Object_140C71C00* pArg2)
{
    return sub_0000000140C6B410((UNIT*)pArg2->p00, (short*)(&((Object_140C71C00_1*)(&pArg1->p00->n423A))->n00), (long long*)(&pArg1->p00->n4878), (void**)(&pArg1->p00->n1C84), (long long*)(&pArg1->p00->n3BF0));
}
