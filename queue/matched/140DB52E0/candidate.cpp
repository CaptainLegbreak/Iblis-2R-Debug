// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140DB52E0;
#pragma pack(push, 1)
struct Object_140DB52E0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    char _unk0x07[0x1];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x19];
};
#pragma pack(pop)

void sub_0000000140C78770(void*, void*);   // 0x0000000140C78770
void sub_0000000140C83E80(D2ClientStrc*, void**);   // 0x0000000140C83E80
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140DB52E0
void sub_0000000140DB52E0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140DB52E0 tLocal1 = {};
    tLocal1.n00 = 90;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = 0;
    tLocal1.n03 = 0;
    if (pArg1)
    {
        sub_0000000140C83E80((D2ClientStrc*)UnitGetClient((UNIT*)pArg1), (void**)(&tLocal1.n08));
    }
    sub_0000000140C78770(UnitGetClient((UNIT*)pArg1), &tLocal1);
}
