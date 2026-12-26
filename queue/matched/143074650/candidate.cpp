// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142CE0830_1;
struct Object_14308B590;
struct Object_143074650;
struct Object_143074650_1;
struct Object_143074650_2;
struct Object_143074650_3;
struct Object_143074650_4;
struct Object_143074650_5;
struct Object_143074650_6;
struct Object_143074650_7;
struct Object_143074650_8;
struct Object_143074650_9;
struct Object_143074650_10;
struct Object_143074650_11;
struct Object_14308B590
{
    Object_14308B590(void*);   // 0x000000014308B590
    Object_14308B590(const Object_14308B590&);
    void* _unk0x00[3];
};
struct Object_143074650
{
    int _unk0x00[3];
};
struct Object_143074650_1
{
    int _unk0x00[3];
};
struct Object_143074650_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_143074650_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143074650_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143074650_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_143074650_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_143074650_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_143074650_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_143074650_9
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_143074650_10
{
    void* _unk0x00[3];
};
struct Object_143074650_11
{
    long long _unk0x00[2];
};

void sub_0000000141476780(void*);   // 0x0000000141476780
void sub_0000000141476D10(void*);   // 0x0000000141476D10
Object_143074650_11 sub_0000000142CE0830(Object_142CE0830_1*, float);   // 0x0000000142CE0830
// iblis: differs it hands back a struct
bool sub_0000000143073EF0(void*, Object_14308B590);   // 0x0000000143073EF0
// iblis: differs an object is passed by value
void sub_0000000143080ED0(void*, void*);   // 0x0000000143080ED0

// 0x0000000143074650
bool sub_0000000143074650(void* pArg1, Object_143074650_3* pArg2, Object_143074650_4* pArg3)
{
    Object_143074650_1 aLocal1[8];
    *(Object_143074650*)(&aLocal1[0]) = *(Object_143074650*)pArg2;
    Object_143074650_2 tLocal2;
    tLocal2.f00 = pArg2->f00;
    tLocal2.f04 = pArg2->f04;
    tLocal2.f08 = pArg3->f08;
    *(Object_143074650*)(&aLocal1[1]) = *(Object_143074650*)(&tLocal2);
    Object_143074650_5 tLocal3;
    tLocal3.f00 = pArg2->f00;
    tLocal3.f04 = pArg3->f04;
    tLocal3.f08 = pArg2->f08;
    *(Object_143074650*)(&aLocal1[2]) = *(Object_143074650*)(&tLocal3);
    Object_143074650_6 tLocal4;
    tLocal4.f00 = pArg2->f00;
    tLocal4.f04 = pArg3->f04;
    tLocal4.f08 = pArg3->f08;
    *(Object_143074650*)(&aLocal1[3]) = *(Object_143074650*)(&tLocal4);
    Object_143074650_7 tLocal5;
    tLocal5.f00 = pArg3->f00;
    tLocal5.f04 = pArg2->f04;
    tLocal5.f08 = pArg2->f08;
    *(Object_143074650*)(&aLocal1[4]) = *(Object_143074650*)(&tLocal5);
    Object_143074650_8 tLocal6;
    tLocal6.f00 = pArg3->f00;
    tLocal6.f04 = pArg2->f04;
    tLocal6.f08 = pArg3->f08;
    *(Object_143074650*)(&aLocal1[5]) = *(Object_143074650*)(&tLocal6);
    Object_143074650_9 tLocal7;
    tLocal7.f00 = pArg3->f00;
    tLocal7.f04 = pArg3->f04;
    tLocal7.f08 = pArg2->f08;
    *(Object_143074650*)(&aLocal1[6]) = *(Object_143074650*)(&tLocal7);
    *(Object_143074650*)(&aLocal1[7]) = *(Object_143074650*)pArg3;
    int aLocal10[] = { 1, 5, 3, 7, 3, 5, 0, 2, 4, 6, 4, 2, 0, 1, 2, 3, 2, 1, 4, 6, 5, 7, 5, 6, 2, 3, 6, 7, 6, 3, 0, 4, 1, 5, 1, 4 };
    int nLocal8 = 0;
    for (; nLocal8 < 36; nLocal8 += 3)
    {
        Object_143074650_10 tLocal9;
        sub_0000000141476780(&tLocal9);
        sub_0000000143080ED0(&tLocal9, (void*)&(const Object_143074650_11&)sub_0000000142CE0830((Object_142CE0830_1*)(&aLocal1[aLocal10[nLocal8 + 0]]), 1.0f));
        sub_0000000143080ED0(&tLocal9, (void*)&(const Object_143074650_11&)sub_0000000142CE0830((Object_142CE0830_1*)(&aLocal1[aLocal10[nLocal8 + 1]]), 1.0f));
        sub_0000000143080ED0(&tLocal9, (void*)&(const Object_143074650_11&)sub_0000000142CE0830((Object_142CE0830_1*)(&aLocal1[aLocal10[nLocal8 + 2]]), 1.0f));
        if (sub_0000000143073EF0(pArg1, Object_14308B590(&tLocal9)))
        {
            unsigned char nLocal11 = 1;
            sub_0000000141476D10(&tLocal9);
            return *(bool*)&nLocal11;
        }
        sub_0000000141476D10(&tLocal9);
    }
    return false;
}
