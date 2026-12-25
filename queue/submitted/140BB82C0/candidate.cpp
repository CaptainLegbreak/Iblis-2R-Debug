// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C78580;
struct UNIT;
struct Object_140BB82C0;
struct Object_140BB82C0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char a0A[61];
    unsigned char n47;                  // 0x47
    char _unk0x48[0x108];
};

void sub_0000000140C78580(void*, Object_140C78580*);   // 0x0000000140C78580
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0

// 0x0000000140BB82C0
void sub_0000000140BB82C0(void* pArg1, void* pArg2)
{
    Object_140BB82C0 tLocal1;
    tLocal1.n00 = 38;
    tLocal1.n04 = 0;
    tLocal1.n03 = 2;
    tLocal1.n01 = 2;
    tLocal1.n08 = 0;
    tLocal1.n02 = 0;
    tLocal1.a0A[0] = 73;
    tLocal1.a0A[1] = 0;
    bcStrNCopy(&tLocal1.n47, 256, pArg2, (void*)256);
    sub_0000000140C78580(UnitGetClient((UNIT*)pArg1), (Object_140C78580*)(&tLocal1));
}
