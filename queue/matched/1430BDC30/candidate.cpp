// The names are placeholders.
struct Result_1430BDC30
{
    int n00;                                // 0x00
    unsigned char a04[8];                   // 0x04
    unsigned char n0C;                      // 0x0C
    Result_1430BDC30();                     // 0x0000000142C99D60
};
struct Part_1430BDC30
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1430BDC30
{
    char _unk0x00[0x10];
    Part_1430BDC30* p10;                    // 0x10
    Part_1430BDC30* p18;                    // 0x18
    Result_1430BDC30 sub_00000001430BDC30();
};

// 0x00000001430BDC30
Result_1430BDC30 Object_1430BDC30::sub_00000001430BDC30()
{
    Result_1430BDC30 tResult;
    tResult.n00 = 1;
    tResult.a04[0] = p10->n1E4;
    tResult.n0C = p18->n1E4;
    return tResult;
}
