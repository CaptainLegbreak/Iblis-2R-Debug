// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EE630;
struct Object_1439EE630
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x3FFC];
    int n4000;                              // 0x4000
    char _unk0x4004[0x4];
    long long n4008;                        // 0x4008
    char _unk0x4010[0x8];
    unsigned int n4018;                     // 0x4018
};

// 0x00000001439EE630
void sub_00000001439EE630(Object_1439EE630* LZ4_dict, int nArg2)
{
    if ((unsigned int)(LZ4_dict->n4000 + nArg2) > 0x80000000)
    {
        unsigned int delta = LZ4_dict->n4000 - 0x10000;
        long long dictEnd = (unsigned long long)LZ4_dict->n4018 + LZ4_dict->n4008;
        for (int i = 0; i < 0x1000; ++i)
        {
            if (LZ4_dict->an00[i] < delta)
                LZ4_dict->an00[i] = 0;
            else
                LZ4_dict->an00[i] -= delta;
        }
        LZ4_dict->n4000 = 0x10000;
        if (LZ4_dict->n4018 > 0x10000)
            LZ4_dict->n4018 = 0x10000;
        LZ4_dict->n4008 = dictEnd - (unsigned long long)LZ4_dict->n4018;
    }
}
