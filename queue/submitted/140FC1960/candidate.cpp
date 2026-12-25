// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FC1960;
struct Object_140FC1960_1;
struct Object_140FC1960_2;
struct Object_140FC1960_3;
struct Object_140FC1960
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140FC1960_1
{
    int n00;                            // 0x00
};
struct Object_140FC1960_2
{
    int n00;                            // 0x00
};
struct Object_140FC1960_3
{
    int _unk0x00[1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140FC1230(void*);   // 0x0000000140FC1230

// 0x0000000140FC1960
void* sub_0000000140FC1960(Object_140FC1960* pArg1, void* pArg2)
{
    pArg1->n04 = 1;
    Object_140FC1960_1* pLocal1 = (Object_140FC1960_1*)sub_0000000140335550((void*)4, &pArg1->n00);
    *(Object_140FC1960_3*)&pLocal1->n00 = *(Object_140FC1960_3*)&((Object_140FC1960_2*)sub_0000000140FC1230(pArg2))->n00;
    return pArg1;
}
