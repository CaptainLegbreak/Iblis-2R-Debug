// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct LZ4_stream_t;
struct LZ4_stream_t
{
    char _unk0x00[0x4008];
    long long n4008;                        // 0x4008
    char _unk0x4010[0x8];
    unsigned int n4018;                     // 0x4018
};

// 0x00000001439EADF0
int tact_LZ4_saveDict(LZ4_stream_t* LZ4_dict, long long safeBuffer, unsigned int dictSize)
{
    LZ4_stream_t* dict = LZ4_dict;
    long long previousDictEnd = (unsigned long long)dict->n4018 + dict->n4008;
    if (dictSize > 0x10000)
        dictSize = 0x10000;
    if (dictSize > dict->n4018)
        dictSize = dict->n4018;
    memcpy((void*)safeBuffer, (const void*)(previousDictEnd - (long long)(int)dictSize), (long long)(int)dictSize);
    dict->n4008 = safeBuffer;
    dict->n4018 = dictSize;
    return dictSize;
}
