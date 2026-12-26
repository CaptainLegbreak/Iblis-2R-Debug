// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14046CED0_1;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1410B2420_5;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_1410B2840;
struct Object_1410B2840_1;
struct Object_1410B2840_2;
struct Object_1410B2840_3;
struct Object_1410B2840_4;
struct Object_1410B2840_4;
struct Object_1410B2840_6;
struct Object_1410B2840_7;
struct Object_1410B2840_8;
struct Object_1410B2840_9;
struct Object_1410B2840_10;
struct Object_1410B2840
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1410B2840_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_1410B2840_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_1410B2840_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_1410B2840_4
{
    int _unk0x00[3];
};
struct Object_1410B2840_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1410B2840_7
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
};
struct Object_1410B2840_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1410B2840_9
{
    void* p00;                          // 0x00
};
struct Object_1410B2840_10
{
    unsigned char n00;                  // 0x00
};

Object_1410B2840_4 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
Object_1410B2840_4 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
bool sub_00000001410B2420(void*, void*, Object_1410B2420_5*, void*);   // 0x00000001410B2420
float sub_0000000141420900(float);   // 0x0000000141420900
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0

// 0x00000001410B2840
void sub_00000001410B2840(int nArg1, int nArg2, void* pArg3, void* pArg4, Object_1410B2840_9* pArg5, Object_1410B2840_7* pArg6, Object_1410B2840_10* pArg7)
{
    Object_1410B2840 tLocal1;
    tLocal1.f00 = sub_0000000141420900((float)nArg1);
    tLocal1.f04 = 0.0f;
    tLocal1.f08 = sub_0000000141420900((float)nArg2);
    sub_00000001408A61C0((Object_1408A61C0*)(&tLocal1), (Object_1408A61C0_1*)pArg3);
    Object_1410B2840_1 tLocal2;
    tLocal2.f00 = 10.0f;
    tLocal2.f04 = 0.0f;
    tLocal2.f08 = 10.0f;
    Object_1410B2840_2 tLocal3;
    tLocal3.f00 = tLocal2.f00;
    tLocal3.f04 = 0.0f;
    tLocal3.f08 = 0.0f;
    Object_1410B2840_3 tLocal4;
    tLocal4.f00 = 0.0f;
    tLocal4.f04 = 0.0f;
    tLocal4.f08 = tLocal2.f08;
    Object_1410B2840_4 tLocal5 = sub_000000014106B7E0(&tLocal1, (void*)&(const Object_1410B2840_4&)sub_000000014046CED0((Object_14046CED0_1*)(&tLocal2), 0.5f));
    void* pLocal6 = sub_0000000142B837F0(sub_0000000142B78350());
    Object_1410B2840_6 tLocal7;
    sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal6, &tLocal5, (Object_142E6ECD0_6*)(&tLocal7));
    *(Object_1410B2840_4*)pArg6 = *(Object_1410B2840_4*)(&tLocal1);
    *(Object_1410B2840_4*)(&pArg6->n0C) = sub_000000014106B7E0(&tLocal1, &tLocal3);
    *(Object_1410B2840_4*)(&pArg6->n18) = sub_000000014106B7E0(&tLocal1, &tLocal2);
    *(Object_1410B2840_4*)(&pArg6->n24) = sub_000000014106B7E0(&tLocal1, &tLocal4);
    Object_1410B2840_8 tLocal8;
    tLocal8.n00 = (int)tLocal7.f00;
    tLocal8.n04 = (int)tLocal7.f04;
    pArg5->p00 = (void*)(*(long long*)((char*)&tLocal8 + 0));
    pArg7->n00 = (unsigned char)sub_00000001410B2420(&tLocal1, &tLocal2, (Object_1410B2420_5*)pArg4, &tLocal7);
}
