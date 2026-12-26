// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140534880_2;
struct Object_140534DF0;
struct Object_140534D20;
struct Object_140534D20_1;
struct Object_140534D20_2;
struct Object_140534D20_3;
struct Object_140534D20
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x8];
};
struct Object_140534D20_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140534D20_2
{
    int _unk0x00[3];
};
struct Object_140534D20_3
{
    void* _unk0x00[1];
};

void* sub_0000000140534DF0(Object_140534880_2*, Object_140534DF0*, Object_140534880_2*);   // 0x0000000140534DF0

struct Frame_140534D20_1
{
    double fLocal1;
    Object_140534D20_3 tLocal3;
    char _unk2[8];
    Object_140534D20 tLocal2;
};

// 0x0000000140534D20
void* sub_0000000140534D20(void* pArg1, Object_140534D20_1* pArg2)
{
    Frame_140534D20_1 tFrame1;
    tFrame1.tLocal2.f00 = pArg2->f00;
    tFrame1.tLocal2.f04 = pArg2->f04;
    tFrame1.tLocal2.f08 = 0.0f;
    *(Object_140534D20_2*)(&tFrame1.tLocal2.f10) = *(Object_140534D20_2*)sub_0000000140534DF0((Object_140534880_2*)(&tFrame1.tLocal3), (Object_140534DF0*)pArg1, (Object_140534880_2*)(&tFrame1.tLocal2));
    *(float*)((char*)&tFrame1.fLocal1 + 0) = tFrame1.tLocal2.f10;
    (*(float*)((char*)&tFrame1.fLocal1 + 4)) = tFrame1.tLocal2.f14;
    return *(void**)&tFrame1.fLocal1;
}
