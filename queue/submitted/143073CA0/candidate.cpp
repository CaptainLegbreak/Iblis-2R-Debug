// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBC320;
struct Object_142FBC320_1;
struct Object_143073CA0;
struct Object_143073CA0_1;
struct Object_143073CA0_2;
struct Object_14308BE00;
struct Object_14308BE00_1;
struct Object_14308BE00_2;
struct Object_14308BEF0;
struct Object_14308BEF0_1;
struct Object_14308BEF0_2;
struct Object_143073CA0_2
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_143073CA0_1
{
    char _unk0x00[0x10];
};
struct Object_143073CA0
{
    char _unk0x00[0x10];
};
struct Object_142FBC320
{
    void* _unk0x00[2];
};
struct Object_14308BE00
{
    void* _unk0x00[2];
};
struct Object_14308BEF0
{
    void* _unk0x00[2];
};
struct Object_14308BE00_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_142FBC320_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_14308BEF0_2
{
    char _unk0x00[0x10];
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0
void* sub_0000000142FBC320(Object_142FBC320*, Object_142FBC320_1*, float);   // 0x0000000142FBC320
void* sub_000000014308BE00(Object_14308BE00*, Object_14308BE00_1*, Object_14308BE00_2*);   // 0x000000014308BE00
void* sub_000000014308BEF0(Object_14308BEF0*, Object_14308BEF0_1*, Object_14308BEF0_2*);   // 0x000000014308BEF0
float sub_000000014308FC90(void*, void*);   // 0x000000014308FC90

// 0x0000000143073CA0
void* sub_0000000143073CA0(Object_143073CA0_2* pArg1, Object_14308BE00_2* pArg2, Object_14308BE00_1* pArg3, Object_142FBC320_1* pArg4)
{
    Object_14308BE00_1 tLocal1;
    Object_142FBC320 tLocal2;
    tLocal1 = *(Object_14308BE00_1*)sub_0000000142FBC320(&tLocal2, pArg4, -pArg4->f0C);
    tLocal1.f0C = 1.0f;
    Object_143073CA0 tLocal3;
    Object_14308BE00 tLocal4;
    tLocal3 = *(Object_143073CA0*)sub_000000014308BE00(&tLocal4, &tLocal1, pArg2);
    float fLocal5 = sub_000000014308FC90(pArg4, &tLocal3);
    Object_143073CA0_1 tLocal6;
    Object_14308BE00 tLocal7;
    tLocal6 = *(Object_143073CA0_1*)sub_000000014308BE00(&tLocal7, pArg3, pArg2);
    float fLocal8 = sub_000000014308FC90(pArg4, &tLocal6);
    float fLocal9 = fLocal5 / fLocal8;
    float fLocal10 = 0.0f;
    fLocal9 = *(float*)sub_0000000140547790(&fLocal9, &fLocal10);
    float fLocal11 = 1.0f;
    fLocal9 = *(float*)sub_00000001405EDAB0(&fLocal9, &fLocal11);
    Object_142FBC320_1 tLocal12;
    Object_14308BE00 tLocal13;
    tLocal12 = *(Object_142FBC320_1*)sub_000000014308BE00(&tLocal13, pArg3, pArg2);
    Object_14308BEF0_2 tLocal14;
    Object_142FBC320 tLocal15;
    tLocal14 = *(Object_14308BEF0_2*)sub_0000000142FBC320(&tLocal15, &tLocal12, fLocal9);
    Object_143073CA0_2 tLocal16;
    Object_14308BEF0 tLocal17;
    tLocal16 = *(Object_143073CA0_2*)sub_000000014308BEF0(&tLocal17, (Object_14308BEF0_1*)pArg2, &tLocal14);
    tLocal16.f0C = 1.0f;
    *pArg1 = tLocal16;
    return pArg1;
}
