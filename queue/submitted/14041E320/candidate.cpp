// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Result_14041E320;
struct Object_14041E320;
struct Object_14041E320_1;
struct Result_14041E320
{
    Result_14041E320(int, int, int, int);   // 0x000000014040D610
    // iblis: differs a constructor
    Result_14041E320(const Result_14041E320&);
    void* _unk0x00[2];
};
struct Object_14041E320
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14041E320_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x000000014041E320
Result_14041E320 sub_000000014041E320(Object_14041E320* pArg2, Object_14041E320_1* pArg3)
{
    return Result_14041E320{ pArg2->n00 - pArg3->n00, pArg2->n04 - pArg3->n04, pArg3->n00 + pArg2->n08 + pArg3->n08, pArg3->n04 + pArg2->n0C + pArg3->n0C };
}
