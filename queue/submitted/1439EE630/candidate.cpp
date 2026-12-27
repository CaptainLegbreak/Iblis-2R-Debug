// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LZ4_stream_t_internal;
struct LZ4_stream_t_internal
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x3FFC];
    int currentOffset;                      // 0x4000
    char _unk0x4004[0x4];
    long long dictionary;                   // 0x4008
    char _unk0x4010[0x8];
    unsigned int dictSize;                  // 0x4018
};

// 0x00000001439EE630
void sub_00000001439EE630(LZ4_stream_t_internal* LZ4_dict, int nArg2)
{
    if ((unsigned int)(LZ4_dict->currentOffset + nArg2) > 0x80000000)
    {
        unsigned int delta = LZ4_dict->currentOffset - 0x10000;
        long long dictEnd = (unsigned long long)LZ4_dict->dictSize + LZ4_dict->dictionary;
        for (int i = 0; i < 0x1000; ++i)
        {
            if (LZ4_dict->an00[i] < delta)
                LZ4_dict->an00[i] = 0;
            else
                LZ4_dict->an00[i] -= delta;
        }
        LZ4_dict->currentOffset = 0x10000;
        if (LZ4_dict->dictSize > 0x10000)
            LZ4_dict->dictSize = 0x10000;
        LZ4_dict->dictionary = dictEnd - (unsigned long long)LZ4_dict->dictSize;
    }
}
