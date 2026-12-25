// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EA3D60;
struct Object_142EA3D60_1;
struct Object_142EA3D60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_142EA3D60_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void sub_0000000141780C50(void*, void*);   // 0x0000000141780C50

// 0x0000000142EA3D60
void* sub_0000000142EA3D60(Object_142EA3D60* pArg1, Object_142EA3D60_1* pArg2)
{
    sub_0000000141780C50(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    return pArg1;
}
