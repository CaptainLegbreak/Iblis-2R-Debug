// The code of 0x00000001430BDC30 with other addresses and constants; the names are placeholders.
struct Result_143132110
{
    int n00;                                // 0x00
    unsigned char a04[8];                   // 0x04
    unsigned char n0C;                      // 0x0C
    Result_143132110();                     // 0x0000000142C99D60
};
struct Part_143132110
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_143132110
{
    char _unk0x00[0x40];
    Part_143132110* p40;                    // 0x40
    Part_143132110* p48;                    // 0x48
    Result_143132110 sub_0000000143132110();
};

// 0x0000000143132110
Result_143132110 Object_143132110::sub_0000000143132110()
{
    Result_143132110 tResult;
    tResult.n00 = 1;
    tResult.a04[0] = p40->n1E4;
    tResult.n0C = p48->n1E4;
    return tResult;
}
