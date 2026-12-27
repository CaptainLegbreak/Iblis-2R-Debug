// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LZ4_streamDecode_t;
struct LZ4_streamDecode_t
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
};

// 0x00000001439EAF10
int tact_LZ4_setStreamDecode(LZ4_streamDecode_t* LZ4_streamDecode, long long dictionary, int dictSize)
{
    LZ4_streamDecode_t* lz4sd = LZ4_streamDecode;
    lz4sd->p18 = (void*)(long long)dictSize;
    lz4sd->n10 = dictionary + (long long)dictSize;
    lz4sd->p00 = nullptr;
    lz4sd->p08 = nullptr;
    return 1;
}
