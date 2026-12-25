// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140E1DDF0;
struct Object_140E1DDF0
{
    char _unk0x00[0x1098];
    unsigned short an1098[1];               // 0x1098
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140E1DDF0
int sub_0000000140E1DDF0(unsigned char nArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 >= 66)
        return -1;
    return ((Object_140E1DDF0*)DataTablesGetInstance(nArg1))->an1098[nArg2];
}
