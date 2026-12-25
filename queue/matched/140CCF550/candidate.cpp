// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140CCF550;
#pragma pack(push, 1)
struct Object_140CCF550
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    char _unk0x07[0x21];
};
#pragma pack(pop)

void sub_0000000140C78770(void*, void*);   // 0x0000000140C78770
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CCF550
void PLRMSG_SendCantDoThat(void* pArg1)
{
    Object_140CCF550 tLocal1;
    memset(&tLocal1, 0, 34);
    tLocal1.n00 = 90;
    tLocal1.n02 = 1;
    tLocal1.n03 = 0;
    tLocal1.n01 = 14;
    sub_0000000140C78770(UnitGetClient((UNIT*)pArg1), &tLocal1);
}
