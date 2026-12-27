// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C78580;
struct Object_140B90C40;
struct Object_140B90C40_1;
struct Object_140B90C40
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char a0A[61];
    unsigned char n47;                  // 0x47
    char _unk0x48[0xFF];
};
struct Object_140B90C40_1
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};

void sub_0000000140C78580(void*, Object_140C78580*);   // 0x0000000140C78580
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B90C40
void sub_0000000140B90C40(Object_140B90C40_1* pArg1, void* pArg2, int nArg3)
{
    Object_140B90C40 tLocal1 = {};
    tLocal1.n00 = 38;
    tLocal1.n01 = 1;
    tLocal1.n03 = 2;
    tLocal1.n08 = *(unsigned char*)&nArg3;
    tLocal1.a0A[0] = 0;
    tLocal1.n02 = 0;
    memcpy(&tLocal1.n47, pArg2, 256);
    void* pLocal2 = pArg1->p138;
    sub_0000000140C78580(pLocal2, (Object_140C78580*)(&tLocal1));
}
