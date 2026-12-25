// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1180;
struct Object_1412D1180_1;
struct Object_1412D1180_2;
struct Object_1412D1180
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0xB];
    unsigned char n68;                  // 0x68
};
struct Object_1412D1180_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0xB];
    unsigned char n68;                  // 0x68
};
struct Object_1412D1180_2
{
    int _unk0x00[3];
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0

// 0x00000001412D1180
void* sub_00000001412D1180(Object_1412D1180* pArg1, Object_1412D1180_1* pArg2)
{
    Inner_1404B0A80(&pArg1->n00, &pArg2->n00);
    pArg1->n58 = pArg2->n58;
    *(Object_1412D1180_2*)(&pArg1->n5C) = *(Object_1412D1180_2*)(&pArg2->n5C);
    pArg1->n68 = pArg2->n68;
    return pArg1;
}
