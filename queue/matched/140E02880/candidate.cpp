// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E02880;
struct Object_140E02880_1;
struct Object_140E02880
{
    unsigned char n00;                  // 0x00
};
struct Object_140E02880_1
{
    unsigned char n00;                  // 0x00
};

extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140E02880
bool sub_0000000140E02880(void* pArg1, Object_140E02880* pArg2, Object_140E02880_1* pArg3)
{
    return memcmp(&pArg2->n00, &pArg3->n00, 16) < 0;
}
