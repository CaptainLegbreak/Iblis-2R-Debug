// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1270;
struct Object_1412D1270_1;
struct Object_1412D1270_2;
struct Object_1412D1270
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x267];
    unsigned char n268;                 // 0x268
};
struct Object_1412D1270_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x267];
    unsigned char n268;                 // 0x268
};
struct Object_1412D1270_2
{
    int _unk0x00[33];
};

void sub_00000001412CF550(void*, void*);   // 0x00000001412CF550

// 0x00000001412D1270
void* sub_00000001412D1270(Object_1412D1270* pArg1, Object_1412D1270_1* pArg2)
{
    sub_00000001412CF550(&pArg1->n00, &pArg2->n00);
    *(Object_1412D1270_2*)(&pArg1->n268) = *(Object_1412D1270_2*)(&pArg2->n268);
    return pArg1;
}
