// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Result_1436FCB90;
struct Object_1436FCB90;
struct Object_1436FCB90_1;
struct Result_1436FCB90
{
    Result_1436FCB90(float, float);   // 0x00000001436FBBD0
    // iblis: differs a constructor
    Result_1436FCB90(const Result_1436FCB90&);
    void* _unk0x00[2];
};
struct Object_1436FCB90
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1436FCB90_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};


// 0x00000001436FCB90
Result_1436FCB90 sub_00000001436FCB90(Object_1436FCB90* pArg2, Object_1436FCB90_1* pArg3)
{
    return Result_1436FCB90{ pArg2->f00 - pArg3->f00, pArg2->f04 - pArg3->f04 };
}
