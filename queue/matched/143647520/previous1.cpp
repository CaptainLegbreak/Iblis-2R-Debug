// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143647520;
struct Object_143647520_1;
struct Object_143647520
{
    unsigned char n00;                  // 0x00
};
struct Object_143647520_1
{
    unsigned char n00;                  // 0x00
};

extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000143647520
bool sub_0000000143647520(Object_143647520* pArg1, Object_143647520_1* pArg2)
{
    return memcmp(&pArg1->n00, &pArg2->n00, 4) < 0;
}
