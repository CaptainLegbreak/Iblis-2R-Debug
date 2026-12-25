// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143120040;
struct Object_143120040_1;
struct Object_143120040_2;
struct Object_143120040_3;
struct Object_143120040_4;
struct Object_143120040_5;
struct Object_143120040_6;
struct Object_143120040_7;
struct Object_143120040
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143120040_1
{
    float f00;                          // 0x00
};
struct Object_143120040_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_143120040_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_143120040_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_143120040_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143120040_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143120040_7
{
    int _unk0x00[3];
};

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230

// 0x0000000143120040
void* sub_0000000143120040(void* pArg1, Object_143120040_2* pArg2, Object_143120040_3* pArg3, Object_143120040_4* pArg4)
{
    Object_143120040 tLocal1;
    tLocal1.f00 = ((Object_143120040_1*)sub_00000001404ED230(&pArg2->n00, &pArg3->n00, &pArg4->n00))->f00;
    tLocal1.f04 = ((Object_143120040_1*)sub_00000001404ED230(&((Object_143120040_5*)(&pArg2->n04))->n00, &pArg3->n04, &pArg4->n04))->f00;
    tLocal1.f08 = ((Object_143120040_1*)sub_00000001404ED230(&((Object_143120040_6*)(&pArg2->n08))->n00, &pArg3->n08, &pArg4->n08))->f00;
    *(Object_143120040_7*)pArg1 = *(Object_143120040_7*)(&tLocal1);
    return pArg1;
}
