// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415DC670_1;
struct Object_1415DB250;
struct Object_1415DB250_1;
struct Object_1415DB250
{
    void* _unk0x00[2];
};
struct Object_1415DB250_1
{
    char _unk0x00[0xAC0];
    unsigned char nAC0;                 // 0xAC0
};

void sub_00000001415DC430(void*, unsigned char);   // 0x00000001415DC430
void sub_00000001415DC670(Object_1415DC670_1*);   // 0x00000001415DC670

// 0x00000001415DB250
void sub_00000001415DB250(Object_1415DB250_1* pArg1, void* pArg2)
{
    *(Object_1415DB250*)(&pArg1->nAC0) = *(Object_1415DB250*)pArg2;
    sub_00000001415DC670((Object_1415DC670_1*)pArg1);
    sub_00000001415DC430(pArg1, 0);
}
