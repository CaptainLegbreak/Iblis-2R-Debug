// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140E18010;
struct UNIT;
struct Object_140E18010
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140C78E20(void*, void*);   // 0x0000000140C78E20
// iblis: differs the class name of a placeholder constructor is not the function's name
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140E18010
int sub_0000000140E18010(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 13))
    {
        D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
        Object_140E18010 tLocal3 = {};
        tLocal3.n00 = 93;
        tLocal3.n01 = 36;
        tLocal3.n02 = 2;
        sub_0000000140C78E20(pLocal2, &tLocal3);
        SUNIT_AttachSound(pArg2, 90, pArg2);
    }
    return 0;
}
