// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A94F0;
struct Object_1437A94F0_1;
struct Object_1437A94F0
{
    unsigned char n00;                  // 0x00
};
struct Object_1437A94F0_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140FAF2F0(void*);   // 0x0000000140FAF2F0
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x00000001437A94F0
bool sub_00000001437A94F0(Object_1437A94F0* pArg1, Object_1437A94F0_1* pArg2)
{
    return memcmp(&pArg1->n00, &pArg2->n00, (unsigned long long)(unsigned int)sub_0000000140FAF2F0(&pArg1->n00)) > 0;
}
