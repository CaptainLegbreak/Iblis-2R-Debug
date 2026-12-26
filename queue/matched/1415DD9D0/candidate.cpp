// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Result_1415DD9D0;
struct Object_1415DD9D0;
struct Object_1415DD9D0_1;
struct Result_1415DD9D0
{
    Result_1415DD9D0(int, int, int, int);   // 0x000000014040D610
    // iblis: differs a constructor
    Result_1415DD9D0(const Result_1415DD9D0&);
    void* _unk0x00[2];
};
struct Object_1415DD9D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1415DD9D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x00000001415DD9D0
Result_1415DD9D0 sub_00000001415DD9D0(Object_1415DD9D0* pArg2, Object_1415DD9D0_1* pArg3)
{
    return Result_1415DD9D0{ pArg2->n00 + pArg3->n00, pArg2->n04 + pArg3->n04, pArg2->n08 - pArg3->n00 - pArg3->n08, pArg2->n0C - pArg3->n04 - pArg3->n0C };
}
