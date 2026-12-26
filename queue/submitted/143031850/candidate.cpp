// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF6AD0_1;
struct Object_143031850;
struct Object_143031850_1;
struct Object_143031850_2;
struct Object_143031850_3;
struct Object_143031850_4;
struct Object_143031850_5;
struct Object_143031850_6;
struct Object_143031850_7;
struct Object_143031850_8;
struct Object_143031850_9;
struct Object_143031850_10;
struct Object_143031850_11;
struct Object_143031850_12;
struct Object_143031850_13;
#pragma pack(push, 1)
struct Object_143031850
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    double f1C;                         // 0x1C
};
#pragma pack(pop)
struct Object_143031850_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143031850_2
{
    int _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_143031850_4
{
    char _unk0x00[0xC];
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_143031850_3
{
    Object_143031850_4 a00[4];
};
struct Object_143031850_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143031850_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143031850_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143031850_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_143031850_9
{
    long long _unk0x00[1];
};
struct Object_143031850_10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_143031850_11
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x4F];
    void* pC0;                          // 0xC0
};
struct Object_143031850_12
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143031850_13
{
    void* p00;                          // 0x00
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void sub_0000000142EF6AD0(Object_142EF6AD0_1*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
void sub_0000000143032A80(void*);   // 0x0000000143032A80
void* sub_000000014327C9E0(void*, void*, void*, int, int, int);   // 0x000000014327C9E0

// 0x0000000143031850
void sub_0000000143031850(Object_143031850_11* pArg1, Object_143031850* pArg2, Object_143031850_13* pArg3, unsigned int nArg4, unsigned int nArg5)
{
    float fLocal1 = (float)nArg4 / 2.0f - pArg2->f0C;
    float fLocal2 = (float)nArg4 / 2.0f - pArg2->f04;
    float fLocal3 = (float)nArg5 / 2.0f + pArg2->f08;
    float fLocal4 = (float)nArg5 / 2.0f + pArg2->f10;
    Object_143031850_3 tLocal5;
    VectorConstructorIterator((long long)(&tLocal5), 20, 4, (void(*)(void*))sub_0000000143032A80);
    Object_143031850_1 tLocal6;
    tLocal6.f00 = fLocal1;
    tLocal6.f04 = fLocal3;
    tLocal6.f08 = 1.0f;
    *(Object_143031850_2*)(&tLocal5.a00[0]) = *(Object_143031850_2*)(&tLocal6);
    Object_143031850_5 tLocal7;
    tLocal7.f00 = fLocal2;
    tLocal7.f04 = fLocal3;
    tLocal7.f08 = 1.0f;
    *(Object_143031850_2*)(&tLocal5.a00[1]) = *(Object_143031850_2*)(&tLocal7);
    Object_143031850_6 tLocal8;
    tLocal8.f00 = fLocal1;
    tLocal8.f04 = fLocal4;
    tLocal8.f08 = 1.0f;
    *(Object_143031850_2*)(&tLocal5.a00[2]) = *(Object_143031850_2*)(&tLocal8);
    Object_143031850_7 tLocal9;
    tLocal9.f00 = fLocal2;
    tLocal9.f04 = fLocal4;
    tLocal9.f08 = 1.0f;
    *(Object_143031850_2*)(&tLocal5.a00[3]) = *(Object_143031850_2*)(&tLocal9);
    Object_143031850_8 tLocal10;
    tLocal10.f00 = *(float*)((char*)pArg2 + 28);
    tLocal10.f04 = pArg2->f18;
    tLocal5.a00[0].p0C = (void*)(*(long long*)((char*)&tLocal10 + 0));
    *(Object_143031850_9*)&tLocal5.a00[1].p0C = *(Object_143031850_9*)&*(long long*)((char*)pArg2 + 20);
    *(Object_143031850_9*)&tLocal5.a00[2].p0C = *(Object_143031850_9*)&pArg2->f1C;
    Object_143031850_10 tLocal11;
    tLocal11.f00 = pArg2->f14;
    tLocal11.f04 = *(float*)((char*)pArg2 + 32);
    tLocal5.a00[3].p0C = (void*)(*(long long*)((char*)&tLocal11 + 0));
    void* pLocal12 = &pArg1->n70;
    Object_143031850_12 tLocal13;
    sub_000000014327C9E0(pLocal12, &tLocal13, &tLocal5, 80, 256, 0);
    void* pLocal14 = pArg3->p00;
    sub_0000000142EF6AD0((Object_142EF6AD0_1*)pLocal14, 0, pArg1->pC0, tLocal13.p00, tLocal13.n10, tLocal13.n14);
}
