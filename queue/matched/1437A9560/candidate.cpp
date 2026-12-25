// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A9560;
struct Object_1437A9560_1;
struct Object_1437A9560
{
    unsigned char n00;                  // 0x00
};
struct Object_1437A9560_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140FAF2F0(void*);   // 0x0000000140FAF2F0
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x00000001437A9560
bool sub_00000001437A9560(Object_1437A9560* pArg1, Object_1437A9560_1* pArg2)
{
    return memcmp(&pArg1->n00, &pArg2->n00, (unsigned long long)(unsigned int)sub_0000000140FAF2F0(&pArg1->n00)) >= 0;
}
