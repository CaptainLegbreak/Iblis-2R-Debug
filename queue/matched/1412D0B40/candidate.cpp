// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D0B40;
struct Object_1412D0B40_1;
struct Object_1412D0B40_2;
struct Object_1412D0B40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    unsigned char n54;                  // 0x54
};
struct Object_1412D0B40_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    unsigned char n54;                  // 0x54
};
struct Object_1412D0B40_2
{
    int _unk0x00[3];
};

void* String_14068CC20(void*, void*);   // 0x00000001406E51D0

// 0x00000001412D0B40
void* sub_00000001412D0B40(Object_1412D0B40* pArg1, Object_1412D0B40_1* pArg2)
{
    String_14068CC20(&pArg1->n00, &pArg2->n00);
    *(Object_1412D0B40_2*)(&pArg1->n48) = *(Object_1412D0B40_2*)(&pArg2->n48);
    *(Object_1412D0B40_2*)(&pArg1->n54) = *(Object_1412D0B40_2*)(&pArg2->n54);
    return pArg1;
}
