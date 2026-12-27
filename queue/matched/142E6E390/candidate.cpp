// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_140534880_2;
struct Object_140534DF0;
struct Object_141457AB0;
struct Object_141458840;
struct Object_142E705D0;
struct Object_142E6E390;
struct Object_142E6E390_1;
struct Object_142E6E390_1;
struct Object_142E6E390_1;
struct Object_142E6E390_4;
struct Object_142E6E390_1;
struct Object_142E6E390_6;
struct Object_142E6E390_7;
struct Object_142E6E390_1;
struct Object_142E6E390_9;
struct Object_142E6E390_1;
struct Object_142E6E390
{
    char _unk0x00[0x11C];
    unsigned char n11C;                 // 0x11C
};
struct Object_142E6E390_1
{
    int _unk0x00[3];
};
struct Object_142E6E390_4
{
    void* _unk0x00[2];
};
struct Object_142E6E390_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
};
struct Object_142E6E390_7
{
    void* _unk0x00[2];
};
struct Object_142E6E390_9
{
    void* _unk0x00[2];
};

void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
void* sub_0000000140534DF0(Object_140534880_2*, Object_140534DF0*, Object_140534880_2*);   // 0x0000000140534DF0
void* sub_0000000141024A70(void*);   // 0x0000000141024A70
void* sub_000000014106B7E0(void*, void*, void*);   // 0x000000014106B7E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141457AB0(Object_141457AB0*);   // 0x0000000141457AB0
bool sub_0000000141458840(Object_141458840*);   // 0x0000000141458840
unsigned char sub_0000000142E704D0(void*, void*, void*, void*, float*);   // 0x0000000142E704D0
void* sub_0000000142E705D0(Object_142E705D0*);   // 0x0000000142E705D0

// one object in the frame
struct Group_142E6E390_6
{
    Object_142E6E390_6 tLocal6;
    float fLocal7;
    float fLocal8;
};

extern Object_142E6E390_1 g_0000000147A97F18;   // 0x0000000147A97F18

// 0x0000000142E6E390
void* sub_0000000142E6E390(Object_142E6E390* pArg1, void* pArg2)
{
    if (sub_0000000141458840((Object_141458840*)(&pArg1->n11C)))
    {
        *(Object_142E6E390_1*)pArg2 = *(Object_142E6E390_1*)sub_0000000142E705D0((Object_142E705D0*)(&pArg1->n11C));
        return pArg2;
    }
    Object_142E6E390_1 tLocal1;
    tLocal1 = g_0000000147A97F18;
    Object_142E6E390_1 tLocal2;
    tLocal2 = *(Object_142E6E390_1*)sub_0000000141024A70(pArg1);
    Object_142E6E390_4 tLocal3;
    Object_142E6E390_1 tLocal4;
    tLocal4 = *(Object_142E6E390_1*)sub_0000000140534DF0((Object_140534880_2*)(&tLocal3), (Object_140534DF0*)sub_0000000141457AB0((Object_141457AB0*)pArg1), (Object_140534880_2*)"");
    float fLocal5 = 0.0f;
    Group_142E6E390_6 tGroup6;

    tGroup6.tLocal6.f00 = 0.0f;
    tGroup6.tLocal6.f04 = 0.0f;
    tGroup6.tLocal6.f08 = 0.0f;
    tGroup6.tLocal6.f10 = 0.0f;
    tGroup6.fLocal7 = 1.0f;
    tGroup6.fLocal8 = 0.0f;
    if (sub_0000000142E704D0(&tGroup6.tLocal6.f10, &tGroup6.tLocal6, &tLocal2, &tLocal4, &fLocal5))
    {
        Object_142E6E390_1 tLocal10;
        Object_142E6E390_7 tLocal9;
        tLocal10 = *(Object_142E6E390_1*)sub_000000014046CED0((Object_14046CED0*)(&tLocal9), (Object_14046CED0_1*)(&tLocal4), fLocal5);
        Object_142E6E390_1 tLocal12;
        Object_142E6E390_9 tLocal11;
        tLocal12 = *(Object_142E6E390_1*)sub_000000014106B7E0(&tLocal11, &tLocal2, &tLocal10);
        tLocal1 = tLocal12;
    }
    *(Object_142E6E390_1*)pArg2 = tLocal1;
    return pArg2;
}
