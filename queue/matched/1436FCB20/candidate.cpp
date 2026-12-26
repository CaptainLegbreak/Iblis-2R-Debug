// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Result_1436FCB20;
struct Object_1436FCB20;
struct Object_1436FCB20_1;
struct Result_1436FCB20
{
    Result_1436FCB20(int, int);   // 0x00000001436FBB90
    // iblis: differs a constructor
    Result_1436FCB20(const Result_1436FCB20&);
    void* _unk0x00[2];
};
struct Object_1436FCB20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1436FCB20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x00000001436FCB20
Result_1436FCB20 sub_00000001436FCB20(Object_1436FCB20* pArg2, Object_1436FCB20_1* pArg3)
{
    return Result_1436FCB20{ pArg2->n00 - pArg3->n00, pArg2->n04 - pArg3->n04 };
}
