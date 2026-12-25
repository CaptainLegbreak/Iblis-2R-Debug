// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140D9F2B0;
struct UNIT;
struct Object_140D9F2B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};

void sub_0000000140C78E20(void*, void*);   // 0x0000000140C78E20
// iblis: differs the class name of a placeholder constructor is not the function's name
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140D9F2B0
void sub_0000000140D9F2B0(UNIT* pArg1, int nArg2)
{
    Object_140D9F2B0 tLocal1 = {};
    tLocal1.n00 = 93;
    tLocal1.n02 = 2;
    tLocal1.n01 = (unsigned char)nArg2;
    sub_0000000140C78E20(UnitGetClient(pArg1), &tLocal1);
}
