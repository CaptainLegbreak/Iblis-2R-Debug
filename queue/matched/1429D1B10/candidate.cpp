// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1429C23E0;
struct Object_1403D46C0;
struct Object_1429D1B10;
struct Object_1429D1B10_1;
struct Object_1429D1B10_2;
struct Object_1429D1B10_3;
struct Object_1429D1B10_4;
struct Object_1429D1B10_5;
struct Object_1429D1B10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1429D1B10_1
{
    int n00;                            // 0x00
};
struct Object_1429D1B10_2
{
    long long _unk0x00[2];
};
struct Object_1429D1B10_3
{
    void* _unk0x00[2];
};
struct Object_1429D1B10_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429D1B10_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

struct ImVector_1429C23E0
{
    Element_1429C23E0& operator[](int);   // 0x00000001429C23E0
    void* _unk0x00[1];
};
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0

// 0x00000001429D1B10
void sub_00000001429D1B10(Object_1429D1B10* pArg1, Object_1429D1B10_5* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n10; ++nLocal1)
    {
        Object_1429D1B10_1* pLocal2 = (Object_1429D1B10_1*)((long long*)pArg1->p08)[nLocal1];
        int nLocal3 = 0;
        for (; nLocal3 < pLocal2->n00; ++nLocal3)
        {
            void* pLocal4 = pLocal2;
            Object_1429D1B10_4* pLocal5 = (Object_1429D1B10_4*)&((ImVector_1429C23E0*)pLocal4)->operator[](nLocal3);
            Object_1429D1B10_3 tLocal6;
            *(Object_1429D1B10_2*)pLocal5 = *(Object_1429D1B10_2*)sub_00000001403D46C0((Object_1403D46C0*)(&tLocal6), pLocal5->f00 * pArg2->f00, pLocal5->f04 * pArg2->f04, pLocal5->f08 * pArg2->f00, pLocal5->f0C * pArg2->f04);
        }
    }
}
