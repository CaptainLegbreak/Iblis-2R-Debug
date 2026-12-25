// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CD090;
struct Object_1417CD090_1;
struct Object_1417CD090_2;
struct Object_1417CD090_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};
struct Object_1417CD090_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};
struct Object_1417CD090
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790

// 0x00000001417CD090
void* sub_00000001417CD090(Object_1417CD090* pArg1, Object_1417CD090_1* pArg2, Object_1417CD090_2* pArg3)
{
    Object_1417CD090 tLocal1;
    tLocal1.f00 = *(float*)sub_0000000140547790(&pArg2->n00, &pArg3->n00);
    tLocal1.f04 = *(float*)sub_0000000140547790(&pArg2->n04, &pArg3->n04);
    tLocal1.f08 = *(float*)sub_0000000140547790(&pArg2->n08, &pArg3->n08);
    *pArg1 = tLocal1;
    return pArg1;
}
