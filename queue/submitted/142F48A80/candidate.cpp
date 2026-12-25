// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_142CC4C80;
struct Object_142F48A80;
struct Object_142F48A80_1;
struct Object_142F48A80_1;
struct Object_142F48A80_3;
struct Object_142F48A80_1;
struct Object_142F48A80_5;
struct Object_142F48A80_6;
struct Object_142F48A80
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F48A80_1
{
    int _unk0x00[3];
};
struct Object_142F48A80_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F48A80_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
};
struct Object_142F48A80_6
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
    char _unk0x20[0xC];
    unsigned char n2C;                  // 0x2C
};

float sub_0000000140535100(float);   // 0x0000000140535100
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
bool sub_0000000142CC4C80(Object_142CC4C80*);   // 0x0000000142CC4C80
void sub_0000000142F30E00(void*, void*, void*, int);   // 0x0000000142F30E00
void* sub_0000000142F4C4C0(void*);   // 0x0000000142F4C4C0

// 0x0000000142F48A80
void sub_0000000142F48A80(void* pArg1, int nArg2, Object_142F48A80_6* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal3;
    if (sub_0000000142CC4C80((Object_142CC4C80*)pArg3))
    {
        Object_142F48A80 tLocal1;
        tLocal1.f00 = 1.0f;
        tLocal1.f04 = 1.0f;
        tLocal1.f08 = 0.0f;
        Object_142F48A80_1 tLocal2;
        tLocal2 = *(Object_142F48A80_1*)(&tLocal1);
        pLocal3 = &tLocal2;
    }
    else
    {
        Object_142F48A80_3 tLocal4;
        tLocal4.f00 = 0.0f;
        tLocal4.f04 = 0.0f;
        tLocal4.f08 = 1.0f;
        Object_142F48A80_1 tLocal5;
        tLocal5 = *(Object_142F48A80_1*)(&tLocal4);
        pLocal3 = &tLocal5;
    }
    void* pLocal6 = pLocal3;
    Object_142F48A80_5 tLocal7;
    *(Object_142F48A80_1*)(&tLocal7.n08) = *(Object_142F48A80_1*)pLocal6;
    double fLocal8;
    *(void**)&fLocal8 = sub_0000000142F4C4C0(&pArg3->n2C);
    tLocal7.f00 = sub_0000000140535100(*(float*)((char*)&fLocal8 + 0));
    tLocal7.f04 = pArg3->f1C;
    sub_0000000142F30E00(pArg5, sub_00000001406E8540((D2Record141374A40Strc*)pArg4), &tLocal7, 0);
}
