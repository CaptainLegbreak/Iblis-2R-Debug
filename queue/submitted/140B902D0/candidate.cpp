// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B902D0;
struct Object_140B902D0_1;
struct Object_140B902D0_2;
struct Object_140B902D0
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    unsigned long long n18;             // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};
struct Object_140B902D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B902D0_2
{
    void* p00;                          // 0x00
};


// 0x0000000140B902D0
void* sub_0000000140B902D0(Object_140B902D0* pArg1, Object_140B902D0_2* pArg2)
{
    if (pArg1->n14 < 4)
    {
        ++pArg1->n18;
        pArg1->n20 = (unsigned char)(((Object_140B902D0_1*)pArg1->n18)->n00 + pArg1->n20 & 3);
    }
    ++pArg1->n14;
    while (pArg1->n14 == 3)
    {
        if (pArg1 == pArg2->p00)
        {
            return 0;
        }
        pArg1 = (Object_140B902D0*)pArg1->p28;
        ++pArg1->n18;
        pArg1->n20 = (unsigned char)(((Object_140B902D0_1*)pArg1->n18)->n00 + pArg1->n20 & 3);
        ++pArg1->n14;
    }
    return pArg1;
}
