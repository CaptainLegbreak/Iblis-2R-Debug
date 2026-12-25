// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CDF90;
struct Object_1433CDF90_1;
struct Object_1433CDF90
{
    char _unk0x00[0x130];
    unsigned int n130;                  // 0x130
    char _unk0x134[0x7B];
    E8 n1AF;                            // 0x1AF
};
struct Object_1433CDF90_1
{
    unsigned int n00;                   // 0x00
};


// 0x00000001433CDF90
unsigned char sub_00000001433CDF90(Object_1433CDF90* pArg1, Object_1433CDF90_1* pArg2)
{
    unsigned char nLocal1 = 1;
    if (pArg1->n1AF >= (E8)2)
    {
        nLocal1 = (unsigned char)(nLocal1 & pArg2->n00 < pArg1->n130);
    }
    return (unsigned char)nLocal1;
}
