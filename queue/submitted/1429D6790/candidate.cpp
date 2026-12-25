// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_1414E69B0;
struct Object_1429D6790;
struct Object_1429D6790_1;
struct Object_1429D6790_2;
struct Object_1429D6790_3;
struct Object_1429D6790_4;
struct Object_1429D6790
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xF];
    int n2C;                            // 0x2C
    char _unk0x30[0x60];
    unsigned char n90;                  // 0x90
};
struct Object_1429D6790_1
{
    long long _unk0x00[2];
};
struct Object_1429D6790_2
{
    void* _unk0x00[3];
};
struct Object_1429D6790_3
{
    long long _unk0x00[1];
};
struct Object_1429D6790_4
{
    void* p00;                          // 0x00
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
float sub_000000014087AE00(void*);   // 0x000000014087AE00
void* sub_00000001414E69B0(Object_1414E69B0*);   // 0x00000001414E69B0
extern "C" void* memset(void*, int, unsigned long long);
extern "C" float sinf(float);
extern "C" float cosf(float);

// 0x00000001429D6790
void* sub_00000001429D6790(Object_1429D6790* pArg1)
{
    sub_000000014087AE00(&pArg1->n00);
    sub_00000001414E69B0((Object_1414E69B0*)(&pArg1->n1C));
    VectorConstructorIterator((long long)((char*)pArg1 + 48), 8, 12, (void(*)(void*))sub_000000014087AE00);
    pArg1->p08 = 0;
    pArg1->f10 = 0.0f;
    pArg1->f14 = 0.0f;
    pArg1->f18 = 0.0f;
    Object_1429D6790_2 tLocal1;
    *(Object_1429D6790_1*)(&pArg1->n1C) = *(Object_1429D6790_1*)sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), -8192.0f, -8192.0f, 8192.0f, 8192.0f);
    pArg1->n2C = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 12; ++nLocal2)
    {
        float fLocal3 = (float)nLocal2 * 2.0f * 3.14159274f / 12.0f;
        float fLocal4 = sinf(fLocal3);
        float fLocal5 = cosf(fLocal3);
        void* pLocal6;
        *(Object_1429D6790_3*)&*(long long*)((char*)pArg1 + (long long)nLocal2 * 8 + 48) = *(Object_1429D6790_3*)&((Object_1429D6790_4*)sub_00000001403D4670((Object_1403D4670*)(&pLocal6), fLocal5, fLocal4))->p00;
    }
    memset(&pArg1->n90, 0, 64);
    return pArg1;
}
