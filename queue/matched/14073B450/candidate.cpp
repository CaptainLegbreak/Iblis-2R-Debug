// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Result_14073B450;
struct Object_14073B450;
struct Object_14073B450_1;
struct Result_14073B450
{
    Result_14073B450(float, float, float, float);   // 0x000000014073ABC0
    // iblis: differs a constructor
    Result_14073B450(const Result_14073B450&);
    void* _unk0x00[2];
};
struct Object_14073B450
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14073B450_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};


// 0x000000014073B450
Result_14073B450 sub_000000014073B450(Object_14073B450* pArg2, Object_14073B450_1* pArg3)
{
    return Result_14073B450{ pArg2->f00 - pArg3->f00, pArg2->f04 - pArg3->f04, pArg3->f00 + pArg2->f08 + pArg3->f08, pArg3->f04 + pArg2->f0C + pArg3->f0C };
}
