// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435E1590;
struct Object_1435E1590_1;
struct Object_1435E1590_2;
struct Object_1435E1590_3;
struct Object_1435E1590
{
    void* p00;                          // 0x00
};
struct Object_1435E1590_1
{
    void* p00;                          // 0x00
};
struct Object_1435E1590_2
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
};
struct Object_1435E1590_3
{
    Object_1435E1590_2* p00;            // 0x00
};

extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x00000001435E1590
bool sub_00000001435E1590(Object_1435E1590_3* pArg1, Object_1435E1590* pArg2, Object_1435E1590_1* pArg3)
{
    int nLocal1 = memcmp(pArg2->p00, pArg3->p00, (unsigned long long)(unsigned int)pArg1->p00->n4C);
    return nLocal1 > 0;
}
