// The code of 0x00000001430BDC30 with other addresses and constants; the names are placeholders.
struct Result_14310AF00
{
    int n00;                                // 0x00
    unsigned char a04[8];                   // 0x04
    unsigned char n0C;                      // 0x0C
    Result_14310AF00();                     // 0x0000000142C99D60
};
struct Part_14310AF00
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_14310AF00
{
    char _unk0x00[0xE8];
    Part_14310AF00* pE8;                    // 0xE8
    Part_14310AF00* pF0;                    // 0xF0
    Result_14310AF00 sub_000000014310AF00();
};

// 0x000000014310AF00
Result_14310AF00 Object_14310AF00::sub_000000014310AF00()
{
    Result_14310AF00 tResult;
    tResult.n00 = 1;
    tResult.a04[0] = pE8->n1E4;
    tResult.n0C = pF0->n1E4;
    return tResult;
}
