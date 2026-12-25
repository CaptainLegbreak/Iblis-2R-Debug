// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140534880;
struct Object_140534880_1;
struct Object_140534880_2;
struct Object_140534DF0;
struct Object_140534DF0_1;
struct Object_140534DF0_2;
struct Object_140534DF0_3;
struct Object_140534DF0_4;
struct Object_140534DF0_5;
struct Object_140534DF0_6;
struct Object_140534DF0_6
{
    void* _unk0x00[2];
};
struct Object_140534DF0_5
{
    void* _unk0x00[2];
};
struct Object_140534DF0_4
{
    char _unk0x00[0xC];
};
struct Object_140534DF0_3
{
    void* _unk0x00[2];
};
struct Object_140534DF0_2
{
    void* _unk0x00[2];
};
struct Object_140534DF0_1
{
    char _unk0x00[0xC];
};
struct Object_140534DF0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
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
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    int _unk0x0C;
};

void* sub_00000001405347B0(void*, void*, void*);   // 0x00000001405347B0
void* sub_0000000140534880(Object_140534880*, Object_140534880_1*, Object_140534880_2*);   // 0x0000000140534880
void* sub_0000000140534A50(void*, float, void*);   // 0x0000000140534A50

// 0x0000000140534DF0
void* sub_0000000140534DF0(Object_140534880_2* pArg1, Object_140534DF0* pArg2, Object_140534880_2* pArg3)
{
    Object_140534880_1 tLocal1;
    tLocal1.f00 = pArg2->f00;
    tLocal1.f04 = pArg2->f04;
    tLocal1.f08 = pArg2->f08;
    Object_140534880_2 tLocal2;
    Object_140534880 tLocal3;
    tLocal2 = *(Object_140534880_2*)sub_0000000140534880(&tLocal3, &tLocal1, pArg3);
    Object_140534DF0_1 tLocal4;
    Object_140534DF0_2 tLocal5;
    tLocal4 = *(Object_140534DF0_1*)sub_0000000140534A50(&tLocal5, pArg2->f0C, pArg3);
    Object_140534880_2 tLocal6;
    Object_140534DF0_3 tLocal7;
    tLocal6 = *(Object_140534880_2*)sub_00000001405347B0(&tLocal7, &tLocal2, &tLocal4);
    tLocal2 = tLocal6;
    Object_140534880_2 tLocal8;
    Object_140534880 tLocal9;
    tLocal8 = *(Object_140534880_2*)sub_0000000140534880(&tLocal9, &tLocal1, &tLocal2);
    tLocal2 = tLocal8;
    Object_140534DF0_4 tLocal10;
    Object_140534DF0_5 tLocal11;
    tLocal10 = *(Object_140534DF0_4*)sub_00000001405347B0(&tLocal11, &tLocal2, &tLocal2);
    Object_140534880_2 tLocal12;
    Object_140534DF0_6 tLocal13;
    tLocal12 = *(Object_140534880_2*)sub_00000001405347B0(&tLocal13, pArg3, &tLocal10);
    tLocal2 = tLocal12;
    *pArg1 = tLocal2;
    return pArg1;
}
