// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A9170;
struct Object_1436A9170_1;
struct Object_1436A9170
{
    long long _unk0x00[4];
};
struct Object_1436A9170_1
{
    char n00;                           // 0x00
};


// 0x00000001436A9170
unsigned long long sub_00000001436A9170(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = (void*)(nLocal1 + nArg2);
    unsigned long long nLocal3 = 0x1505;
    while ((void*)nLocal1 < pLocal2)
    {
        nLocal3 += nLocal3 << 5;
        nLocal3 ^= (long long)((Object_1436A9170_1*)nLocal1)->n00;
        ++nLocal1;
    }
    return nLocal3 % (unsigned long long)pArg3;
}
