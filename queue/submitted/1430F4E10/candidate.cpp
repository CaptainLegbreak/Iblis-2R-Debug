// The code of 0x00000001430BDC30 with other addresses and constants; the names are placeholders.
struct Result_1430F4E10
{
    int n00;                                // 0x00
    unsigned char a04[8];                   // 0x04
    unsigned char n0C;                      // 0x0C
    Result_1430F4E10();                     // 0x0000000142C99D60
};
struct Part_1430F4E10
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1430F4E10
{
    char _unk0x00[0x8];
    Part_1430F4E10* p08;                    // 0x08
    Part_1430F4E10* p10;                    // 0x10
    Result_1430F4E10 sub_00000001430F4E10();
};

// 0x00000001430F4E10
Result_1430F4E10 Object_1430F4E10::sub_00000001430F4E10()
{
    Result_1430F4E10 tResult;
    tResult.n00 = 1;
    tResult.a04[0] = p08->n1E4;
    tResult.n0C = p10->n1E4;
    return tResult;
}
