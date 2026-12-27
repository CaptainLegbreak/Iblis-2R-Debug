// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436132D0;
struct Object_1436132D0
{
    char _unk0x00[0x298];
    unsigned char n298;                     // 0x298
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

namespace cas { namespace DynamicStorage { unsigned char GetSegment(Object_1436132D0* pArg1, unsigned char* offset, unsigned int size, unsigned int* outSegment); } }

// 0x00000001436132D0
unsigned char cas::DynamicStorage::GetSegment(Object_1436132D0* pArg1, unsigned char* offset, unsigned int size, unsigned int* outSegment)
{
    unsigned int startSegment = (unsigned int)((unsigned long long)(long long)offset >> pArg1->n298);
    unsigned int endSegment = size > 0 ? (unsigned int)((unsigned long long)(long long)(&offset[(unsigned long long)size - 1]) >> pArg1->n298) : startSegment;
    if (startSegment >= 1023 || endSegment != startSegment)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp", 551, (char const*)"requested span is outside segment boundaries");
        return 0;
    }
    *outSegment = startSegment;
    return 1;
}
