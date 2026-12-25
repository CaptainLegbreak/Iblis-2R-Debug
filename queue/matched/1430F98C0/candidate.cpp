// The code of 0x00000001430BDC30 with other addresses and constants; the names are placeholders.
struct Result_1430F98C0
{
    int n00;                                // 0x00
    unsigned char a04[8];                   // 0x04
    unsigned char n0C;                      // 0x0C
    Result_1430F98C0();                     // 0x0000000142C99D60
};
struct Part_1430F98C0
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1430F98C0
{
    char _unk0x00[0x10];
    Part_1430F98C0* p10;                    // 0x10
    char _unk0x18[0x8];
    Part_1430F98C0* p20;                    // 0x20
    Result_1430F98C0 sub_00000001430F98C0();
};

// 0x00000001430F98C0
Result_1430F98C0 Object_1430F98C0::sub_00000001430F98C0()
{
    Result_1430F98C0 tResult;
    tResult.n00 = 1;
    tResult.a04[0] = p10->n1E4;
    tResult.n0C = p20->n1E4;
    return tResult;
}
