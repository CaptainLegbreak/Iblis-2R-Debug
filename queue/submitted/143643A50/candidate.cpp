// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143643A50;
struct Object_143643A50_1;
struct Object_143643A50
{
    unsigned char n00;                  // 0x00
};
struct Object_143643A50_1
{
    unsigned char n00;                  // 0x00
};

extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000143643A50
bool sub_0000000143643A50(Object_143643A50* pArg1, Object_143643A50_1* pArg2)
{
    return memcmp(&pArg1->n00, &pArg2->n00, 9) < 0;
}
