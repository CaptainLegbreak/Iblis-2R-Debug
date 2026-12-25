// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADAC10;
struct Object_140ADAC10_1;
struct Object_140ADAC10_2;
struct Object_140ADAC10_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_140ADAC10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_140ADAC10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790

// 0x0000000140ADAC10
void* sub_0000000140ADAC10(Object_140ADAC10_1* pArg1, Object_140ADAC10_2* pArg2)
{
    Object_140ADAC10 tLocal1;
    tLocal1.f00 = *(float*)sub_0000000140547790(&pArg1->n00, &pArg2->n00);
    tLocal1.f04 = *(float*)sub_0000000140547790(&pArg1->n04, &pArg2->n04);
    return (void*)*(long long*)&tLocal1;
}
