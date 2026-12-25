// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140F36CD0;
struct Object_140F36CD0_1;
struct Object_140F36CD0_2;
struct UNIT;
struct Object_140F36CD0_2
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F36CD0_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_140F36CD0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    short _unk0x04;
};

void sub_0000000140C78E20(void*, void*);   // 0x0000000140C78E20
// iblis: differs the class name of a placeholder constructor is not the function's name
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140F36CD0
void sub_0000000140F36CD0(Object_140F36CD0_1* pArg1, Object_140F36CD0_2* pArg2, unsigned char nArg3)
{
    Object_140F36CD0 tLocal1 = {};
    tLocal1.n00 = 93;
    tLocal1.n02 = pArg1->n1C;
    tLocal1.n01 = 16;
    tLocal1.n03 = nArg3;
    sub_0000000140C78E20(UnitGetClient(pArg2->p18), &tLocal1);
}
