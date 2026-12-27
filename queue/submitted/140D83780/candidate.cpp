// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140D83780;
struct Object_140D83780_1;
struct Object_140D83780_2;
struct Object_140D83780_3;
struct Object_140D83780_4;
struct Object_140D83780
{
    char _unk0x00[0x8];
    Object_140D83780_1* p08;            // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned short n30;                 // 0x30
    unsigned char n32;                  // 0x32
    char _unk0x33[0x40D];
};
struct Object_140D83780_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140D83780_2
{
    void* p00;                          // 0x00
};
struct Object_140D83780_3
{
    void* p00;                          // 0x00
};
struct Object_140D83780_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000140A3DB40(void*, void*);   // 0x0000000140A3DB40
int sub_0000000140A40D60(UNIT*);   // 0x0000000140A40D60
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
void* D2StreamOptionsStrc(void*);   // 0x0000000140BC1730
int sub_0000000140C09890(D2GameStrc*, UNIT*);   // 0x0000000140C09890
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9CED0(void*, void*);   // 0x0000000140C9CED0
void* sub_0000000141A00380();   // 0x0000000141A00380
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140D83780
void sub_0000000140D83780(void* pArg1, void* pArg2, Object_140D83780_4* pArg3, Object_140D83780_2* pArg4)
{
    Object_140D83780 tLocal1;
    tLocal1.n2C = sub_0000000140A40D60((UNIT*)pArg2);
    tLocal1.p20 = 0;
    D2StreamOptionsStrc(&tLocal1);
    tLocal1.n30 = (unsigned short)sub_0000000140A4B2F0(pArg2, &tLocal1.n32, (void*)1024, 1, 1, 0, &tLocal1);
    tLocal1.n28 = sub_0000000140C09890((D2GameStrc*)pArg1, (UNIT*)pArg2);
    tLocal1.p08 = (Object_140D83780_1*)(long long)(tLocal1.n30 - 1);
    void* pLocal2 = &tLocal1.p08->n18;
    tLocal1.p10 = sub_0000000141A00380();
    Object_140D83780_3* pLocal3 = (Object_140D83780_3*)sub_0000000140A3DB40(tLocal1.p10, pLocal2);
    memcpy(pLocal3, &tLocal1.p20, (unsigned long long)pLocal2);
    sub_0000000140C9CED0(pArg1, pArg2);
    sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pArg2);
    if (pArg4)
    {
        pArg4->p00 = pLocal3;
        return;
    }
    pLocal3->p00 = pArg3->p08;
    pArg3->p08 = pLocal3;
}
