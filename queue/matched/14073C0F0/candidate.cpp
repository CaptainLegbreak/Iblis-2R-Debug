// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073C0F0;
struct Object_14073C0F0_1;
struct Object_14073C0F0_2;
struct Object_14073C0F0_3;
struct Object_14073C0F0
{
    float f00;                          // 0x00
};
struct Object_14073C0F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_14073C0F0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_14073C0F0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230

// 0x000000014073C0F0
void* sub_000000014073C0F0(Object_14073C0F0_1* pArg1, Object_14073C0F0_2* pArg2, Object_14073C0F0_3* pArg3)
{
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = ((Object_14073C0F0*)sub_00000001404ED230((float*)(&pArg1->n00), (float*)(&pArg2->n00), (float*)(&pArg3->n00)))->f00;
    *(float*)((char*)&fLocal1 + 4) = ((Object_14073C0F0*)sub_00000001404ED230((float*)(&pArg1->n04), (float*)(&pArg2->n04), (float*)(&pArg3->n04)))->f00;
    return *(void**)&fLocal1;
}
