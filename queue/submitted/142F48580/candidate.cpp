// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_142F48580;
struct Object_142F48580_1;
struct Object_142F48580_1;
struct Object_142F48580_3;
struct Object_142F48580_4;
struct Object_142F48580_1;
struct Object_142F48580_6;
struct Object_142F48580_7;
struct Object_142F48580_1;
struct Object_142F48580_1;
struct Object_142F48580
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F48580_1
{
    int _unk0x00[3];
};
struct Object_142F48580_3
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_142F48580_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F48580_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};
struct Object_142F48580_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
Object_142F48580_1 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
extern "C" float sinf(float);
extern "C" float cosf(float);

// 0x0000000142F48580
void sub_0000000142F48580(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    float fLocal1 = 0.200000003f;
    Object_142F48580 tLocal2;
    tLocal2.f00 = 1.0f;
    tLocal2.f04 = 1.0f;
    tLocal2.f08 = 0.0f;
    Object_142F48580_1 tLocal3;
    tLocal3 = *(Object_142F48580_1*)(&tLocal2);
    Object_142F48580_3 tLocal4;
    *(Object_142F48580_1*)(&tLocal4.n04) = tLocal3;
    tLocal4.f00 = 0.200000003f;
    sub_00000001406D30F0(pArg5, sub_00000001406E8540((D2Record141374A40Strc*)pArg4), &tLocal4, 0);
    int nLocal5 = 8;
    int nLocal6 = 0;
    for (; nLocal6 < 8; ++nLocal6)
    {
        Object_142F48580_4 tLocal7;
        tLocal7.f00 = cosf(6.28318548f * (float)nLocal6 / 8.0f) * 0.200000003f;
        tLocal7.f04 = sinf(6.28318548f * (float)nLocal6 / 8.0f) * 0.200000003f;
        tLocal7.f08 = 0.0f;
        Object_142F48580_1 tLocal8;
        tLocal8 = *(Object_142F48580_1*)(&tLocal7);
        Object_142F48580_6 tLocal9;
        *(Object_142F48580_1*)(&tLocal9) = sub_000000014106B7E0((void*)"", &tLocal8);
        *(Object_142F48580_1*)(&tLocal9.n0C) = sub_000000014106B7E0((void*)"", &tLocal8);
        Object_142F48580_7 tLocal10;
        tLocal10.f00 = 1.0f;
        tLocal10.f04 = 1.0f;
        tLocal10.f08 = 0.0f;
        Object_142F48580_1 tLocal11;
        tLocal11 = *(Object_142F48580_1*)(&tLocal10);
        Object_142F48580_1 tLocal12;
        tLocal12 = tLocal11;
        sub_00000001410CA410(pArg5, sub_00000001406E8540((D2Record141374A40Strc*)pArg4), &tLocal9, 0);
    }
}
