// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436BE6E0;
struct Object_1436BE6E0_1;
struct Object_1436BE6E0_2;
struct Object_1436BE6E0
{
    long long _unk0x00[16];
};
struct Object_1436BE6E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1436BE6E0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149AE1B58[];   // 0x0000000149AE1B58
int sub_00000001436BE600(void*, unsigned char*, long long);   // 0x00000001436BE600

// 0x00000001436BE6E0
int sub_00000001436BE6E0(void* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    int nLocal1 = 43;
    void* pLocal2 = g_0000000149AE1B58;
    Object_1436BE6E0 tLocal4;
    unsigned long long nLocal3 = (unsigned long long)(&tLocal4);
    do
    {
    } while (false);
    if (nArg3 / 2 >= 128 || !(nArg3 & 1))
    {
        return 43;
    }
    --nArg3;
    nLocal1 = sub_00000001436BE600(pArg1, (unsigned char*)(&tLocal4), nArg3 / 2);
    if (nLocal1)
    {
        return nLocal1;
    }
    while (nArg3)
    {
        ((Object_1436BE6E0_1*)nArg2)->n00 = ((unsigned char*)pLocal2)[(((Object_1436BE6E0_2*)nLocal3)->n00 & 240) >> 4];
        ++nArg2;
        ((Object_1436BE6E0_1*)nArg2)->n00 = ((unsigned char*)pLocal2)[((Object_1436BE6E0_2*)nLocal3)->n00 & 15];
        ++nArg2;
        ++nLocal3;
        nArg3 -= 2;
    }
    ((Object_1436BE6E0_1*)nArg2)->n00 = 0;
    return nLocal1;
}
