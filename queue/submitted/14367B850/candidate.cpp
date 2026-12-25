// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367B850;
struct Object_14367B850_1;
struct Object_14367B850
{
    void* _unk0x00[4];
};
struct Object_14367B850_1
{
    unsigned char n00;                  // 0x00
};

int sub_000000014369FCB0(char);   // 0x000000014369FCB0

// 0x000000014367B850
unsigned long long sub_000000014367B850(unsigned long long nArg1, unsigned long long nArg2)
{
    void* pLocal1 = (void*)(nArg1 + nArg2);
    unsigned long long nLocal2 = 0x1505;
    while ((void*)nArg1 < pLocal1)
    {
        nLocal2 += nLocal2 << 5;
        unsigned char nLocal3 = ((Object_14367B850_1*)nArg1)->n00;
        nLocal2 ^= (long long)(char)sub_000000014369FCB0((char)nLocal3);
        ++nArg1;
    }
    return nLocal2 % 256;
}
