// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_14106FAB0_1;
struct Object_142CA91E0;
struct sub_0000000142E6F140_Object;
struct Object_142F25E60;
struct Object_142F25E60_1;
struct Object_142F25E60_2;
struct Object_142F25E60_3;
struct Object_142F25E60_4;
struct Object_142F25E60_5;
struct Object_142F25E60_6;
struct Object_142F25E60_6;
struct Object_142F25E60
{
    void* _unk0x00[3];
};
struct Object_142F25E60_1
{
    void* _unk0x00[4];
};
struct Object_142F25E60_2
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    char _unk0x4C[0x4];
    float f50;                          // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1B];
    float f9C;                          // 0x9C
    char _unk0xA0[0x10];
};
struct Object_142F25E60_3
{
    int _unk0x00[3];
};
struct Object_142F25E60_4
{
    void* _unk0x00[2];
};
struct Object_142F25E60_5
{
    long long _unk0x00[26];
};
struct Object_142F25E60_6
{
    long long _unk0x00[8];
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
void* sub_00000001412C1AC0(void*);   // 0x00000001412C1AC0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142CA91E0(Object_142CA91E0*, void*);   // 0x0000000142CA91E0
void* sub_0000000142CA9C30(void*);   // 0x0000000142CA9C30
bool sub_0000000142CAAC00(void*, void*);   // 0x0000000142CAAC00
void* sub_0000000142CC3690(void*);   // 0x0000000142CC3690
void* sub_0000000142CE0A00(void*, void*);   // 0x0000000142CE0A00
void* sub_0000000142CEBD60(void*, void*);   // 0x0000000142CEBD60
unsigned char* sub_0000000142E6E5F0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5F0

// 0x0000000142F25E60
void sub_0000000142F25E60(void* pArg1)
{
    void* pLocal1 = sub_0000000142B837F0(pArg1);
    void* pLocal2 = sub_0000000142CC3690(sub_00000001413AF190());
    Object_142F25E60 tLocal3;
    sub_0000000142CE0A00(pLocal2, &tLocal3);
    Object_142F25E60_1 tLocal4;
    for (; sub_0000000142CAAC00(&tLocal3, sub_0000000142CEBD60(pLocal2, &tLocal4)); sub_0000000142CA9C30(&tLocal3))
    {
        Object_142F25E60_2 tLocal5;
        sub_0000000142CA91E0((Object_142CA91E0*)(&tLocal3), &tLocal5.n80);
        tLocal5.f40 = 1.0f;
        tLocal5.f44 = 1.0f;
        tLocal5.f48 = 0.0f;
        *(Object_142F25E60_3*)(&tLocal5.n60) = *(Object_142F25E60_3*)(&tLocal5.f40);
        *(Object_142F25E60_3*)(&tLocal5.n54) = *(Object_142F25E60_3*)(&tLocal5.n60);
        tLocal5.f50 = tLocal5.f9C;
        void* pLocal6 = &tLocal5.n80;
        Object_142F25E60_4 tLocal7;
        *(Object_142F25E60_3*)(&tLocal5.n70) = *(Object_142F25E60_3*)sub_00000001413D58D0(&tLocal7, sub_0000000142E6E5F0((sub_0000000142E6F140_Object*)pLocal1), pLocal6);
        Object_142F25E60_5 tLocal8;
        sub_00000001412C1AC0(&tLocal8);
        Object_142F25E60_6 tLocal9;
        tLocal9 = *(Object_142F25E60_6*)sub_00000001411235E0(&tLocal5, &tLocal5.n70);
        sub_000000014106FAB0((Object_14106FAB0_1*)(&tLocal8), &tLocal9);
        sub_00000001406D30F0(pArg1, sub_00000001406E8540((D2Record141374A40Strc*)(&tLocal8)), &tLocal5.f50, 0);
    }
}
