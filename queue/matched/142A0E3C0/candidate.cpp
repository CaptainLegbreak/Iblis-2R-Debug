// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0E3C0;
struct Object_142A0E3C0_1;
struct Object_142A0E3C0
{
    char n00;                           // 0x00
};
struct Object_142A0E3C0_1
{
    char n00;                           // 0x00
};

int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60

// 0x0000000142A0E3C0
int sub_0000000142A0E3C0(unsigned long long nArg1, unsigned long long nArg2, int nArg3)
{
    int nLocal1 = 0;
    while (nArg3 > 0 && (nLocal1 = sub_0000000143AD0F60(((Object_142A0E3C0*)nArg2)->n00) - sub_0000000143AD0F60(((Object_142A0E3C0_1*)nArg1)->n00), !nLocal1) && ((Object_142A0E3C0_1*)nArg1)->n00)
    {
        ++nArg1;
        ++nArg2;
        --nArg3;
    }
    return nLocal1;
}
