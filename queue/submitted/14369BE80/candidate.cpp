// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14369BE80;
struct Object_14369BE80_1;
struct Object_14369BE80_2;
struct Object_14369BE80
{
    void* p00;                          // 0x00
};
struct Object_14369BE80_1
{
    char n00;                           // 0x00
};
struct Object_14369BE80_2
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014369BE80
int sub_000000014369BE80(Object_14369BE80* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p00;
    while (((Object_14369BE80_1*)nLocal1)->n00 && ((unsigned char)((Object_14369BE80_1*)nLocal1)->n00 == 32 || (unsigned char)((Object_14369BE80_1*)nLocal1)->n00 == 9))
    {
        ++nLocal1;
    }
    void* pLocal2 = (void*)nLocal1;
    while (((Object_14369BE80_1*)nLocal1)->n00 && (unsigned char)((Object_14369BE80_1*)nLocal1)->n00 != 32 && (unsigned char)((Object_14369BE80_1*)nLocal1)->n00 != 9 && ((Object_14369BE80_1*)nLocal1)->n00 != 59 && ((Object_14369BE80_1*)nLocal1)->n00 != 61)
    {
        ++nLocal1;
    }
    unsigned long long nLocal3 = nLocal1 - (long long)pLocal2;
    pArg1->p00 = (void*)nLocal1;
    if (!nLocal3 || nLocal3 >= nArg3)
    {
        return 43;
    }
    memcpy(pArg2, pLocal2, nLocal3);
    ((Object_14369BE80_2*)((char*)pArg2 + nLocal3))->n00 = 0;
    return 0;
}
