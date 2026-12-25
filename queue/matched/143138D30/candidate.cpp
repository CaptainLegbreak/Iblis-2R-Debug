// The code of 0x00000001430BDC30 with other addresses and constants; the names are placeholders.
struct Result_143138D30
{
    int n00;                                // 0x00
    unsigned char a04[8];                   // 0x04
    unsigned char n0C;                      // 0x0C
    Result_143138D30();                     // 0x0000000142C99D60
};
struct Part_143138D30
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_143138D30
{
    char _unk0x00[0x38];
    Part_143138D30* p38;                    // 0x38
    char _unk0x40[0x8];
    Part_143138D30* p48;                    // 0x48
    Result_143138D30 sub_0000000143138D30();
};

// 0x0000000143138D30
Result_143138D30 Object_143138D30::sub_0000000143138D30()
{
    Result_143138D30 tResult;
    tResult.n00 = 1;
    tResult.a04[0] = p38->n1E4;
    tResult.n0C = p48->n1E4;
    return tResult;
}
