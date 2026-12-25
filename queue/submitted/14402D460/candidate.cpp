// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140534880;
struct Object_140534880_1;
struct Object_140534880_2;
struct Object_14402D460;
struct Object_14402D460_1;
struct Object_14402D460_2;
struct Object_14402D460_3;
struct Object_14402D460_4;
struct Object_14402D460_5;
struct Object_14402D460_6;
struct Object_14402D460_7;
struct Object_14402D460_7
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14402D460_6
{
    char _unk0x00[0xC];
};
struct Object_14402D460_5
{
    void* _unk0x00[2];
};
struct Object_14402D460_4
{
    void* _unk0x00[2];
};
struct Object_14402D460_3
{
    char _unk0x00[0xC];
};
struct Object_14402D460_2
{
    char _unk0x00[0xC];
};
struct Object_14402D460_1
{
    void* _unk0x00[2];
};
struct Object_14402D460
{
    void* _unk0x00[2];
};
struct Object_140534880
{
    void* _unk0x00[2];
};
struct Object_140534880_2
{
    char _unk0x00[0xC];
};
struct Object_140534880_1
{
    char _unk0x00[0xC];
};

float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_0000000140534880(Object_140534880*, Object_140534880_1*, Object_140534880_2*);   // 0x0000000140534880
void* sub_00000001406E6BF0(void*, void*, float);   // 0x00000001406E6BF0
void* sub_000000014101FBF0(void*, void*, void*);   // 0x000000014101FBF0
float sub_000000014143FB60(void*, void*);   // 0x000000014143FB60

// 0x000000014402D460
bool sub_000000014402D460(void* pArg1, Object_140534880_1* pArg2, void* pArg3, void* pArg4, void* pArg5, float* pArg6, Object_14402D460_7* pArg7)
{
    Object_140534880_2 tLocal1;
    Object_14402D460 tLocal2;
    tLocal1 = *(Object_140534880_2*)sub_000000014101FBF0(&tLocal2, pArg4, pArg3);
    Object_140534880_2 tLocal3;
    Object_14402D460_1 tLocal4;
    tLocal3 = *(Object_140534880_2*)sub_000000014101FBF0(&tLocal4, pArg5, pArg3);
    Object_14402D460_2 tLocal5;
    Object_140534880 tLocal6;
    tLocal5 = *(Object_14402D460_2*)sub_0000000140534880(&tLocal6, pArg2, &tLocal3);
    float fLocal7 = sub_000000014143FB60(&tLocal1, &tLocal5);
    if (1.1920929e-07f > sub_0000000140421070(fLocal7))
        return false;
    Object_14402D460_3 tLocal8;
    Object_14402D460_4 tLocal9;
    tLocal8 = *(Object_14402D460_3*)sub_000000014101FBF0(&tLocal9, pArg1, pArg3);
    Object_140534880_1 tLocal10;
    Object_14402D460_5 tLocal11;
    tLocal10 = *(Object_140534880_1*)sub_00000001406E6BF0(&tLocal11, &tLocal8, fLocal7);
    Object_14402D460_6 tLocal12;
    Object_140534880 tLocal13;
    tLocal12 = *(Object_14402D460_6*)sub_0000000140534880(&tLocal13, &tLocal10, &tLocal1);
    pArg7->f04 = sub_000000014143FB60(&tLocal10, &tLocal5);
    pArg7->f08 = sub_000000014143FB60(pArg2, &tLocal12);
    pArg7->f00 = 1.0f - pArg7->f04 - pArg7->f08;
    if (0.0f > pArg7->f00 || 0.0f > pArg7->f04 || 0.0f > pArg7->f08)
        return false;
    *pArg6 = sub_000000014143FB60(&tLocal3, &tLocal12);
    return *pArg6 >= 0.0f;
}
