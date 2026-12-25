// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C15F0;
struct Object_1429C1630;
struct Object_1429C0F60;
struct Object_1429C0F60_1;
struct Object_1429C0F60_2;
struct Object_1429C0F60_3;
struct Object_1429C0F60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
struct Object_1429C0F60_1
{
    int n00;                            // 0x00
};
struct Object_1429C0F60_2
{
    void* _unk0x00[2];
};
struct Object_1429C0F60_3
{
    int _unk0x00[1];
};

void* sub_00000001429C15F0(Object_1429C15F0*, unsigned short, unsigned short);   // 0x00000001429C15F0
void* sub_00000001429C1630(Object_1429C1630*);   // 0x00000001429C1630

// 0x00000001429C0F60
void* sub_00000001429C0F60(Object_1429C0F60* pArg1)
{
    sub_00000001429C1630((Object_1429C1630*)(&pArg1->n04));
    sub_00000001429C1630((Object_1429C1630*)(&pArg1->n08));
    pArg1->n00 = 0;
    Object_1429C0F60_2 tLocal1;
    *(Object_1429C0F60_3*)&pArg1->n08 = *(Object_1429C0F60_3*)&((Object_1429C0F60_1*)sub_00000001429C15F0((Object_1429C15F0*)(&tLocal1), 0, 0))->n00;
    *(Object_1429C0F60_3*)&pArg1->n04 = *(Object_1429C0F60_3*)&pArg1->n08;
    pArg1->n0D = 0;
    pArg1->n0C = 0;
    return pArg1;
}
