// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_1429D1690_1;
struct Object_1429CC730;
struct Object_1429CC730_1;
struct Object_1429CC730_2;
struct Object_1429CC730_3;
struct Object_1429CC730_4;
struct Object_1429CC730
{
    Object_1429CC730() = default; Object_1429CC730(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_1429CC730_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429CC730_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429CC730_3
{
    long long _unk0x00[2];
};
struct Object_1429CC730_4
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
};

void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void sub_00000001429D1690(Object_1429D1690_1*);   // 0x00000001429D1690
float sub_00000001429D6590(float, float);   // 0x00000001429D6590
void sub_00000001429F1F10(void*, void*);   // 0x00000001429F1F10

// 0x00000001429CC730
void sub_00000001429CC730(Object_1429CC730_4* pArg1, Object_1429CC730_1 tArg2, Object_1429CC730_2 tArg3, unsigned char nArg4)
{
    Object_1429CC730 tLocal1;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), tArg2.f00, tArg2.f04, tArg3.f00, tArg3.f04);
    if (nArg4)
    {
        *(Object_1429CC730_3*)(&tLocal1.f10) = *(Object_1429CC730_3*)(&pArg1->n90);
        if (tLocal1.f10 > tLocal1.f00)
        {
            tLocal1.f00 = tLocal1.f10;
        }
        if (tLocal1.f14 > tLocal1.f04)
        {
            tLocal1.f04 = tLocal1.f14;
        }
        if (tLocal1.f08 > tLocal1.f18)
        {
            tLocal1.f08 = tLocal1.f18;
        }
        if (tLocal1.f0C > tLocal1.f1C)
        {
            tLocal1.f0C = tLocal1.f1C;
        }
    }
    tLocal1.f08 = sub_00000001429D6590(tLocal1.f00, tLocal1.f08);
    tLocal1.f0C = sub_00000001429D6590(tLocal1.f04, tLocal1.f0C);
    void* pLocal2 = &pArg1->n60;
    sub_00000001429F1F10(pLocal2, &tLocal1);
    *(Object_1429CC730_3*)(&pArg1->n90) = *(Object_1429CC730_3*)(&tLocal1);
    sub_00000001429D1690((Object_1429D1690_1*)pArg1);
}
