// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412B1580;
struct Object_1412B1580_1;
struct Object_1412B1580_2;
struct Object_1412B1580_3;
struct Object_1412B1580
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1412B1580_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1412B1580_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1412B1580_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001412B1580
void* sub_00000001412B1580(Object_1412B1580* pArg1, Object_1412B1580_1* pArg2)
{
    pArg1->n01 = pArg2->n01;
    if (pArg1->n01)
    {
        Object_1412B1580_3* pLocal1 = (Object_1412B1580_3*)pArg2;
        Object_1412B1580_2* pLocal2 = (Object_1412B1580_2*)sub_0000000140335550((void*)1, &pArg1->n00);
        pLocal2->n00 = pLocal1->n00;
    }
    return pArg1;
}
