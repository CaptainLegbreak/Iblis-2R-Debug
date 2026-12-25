// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299E9D0;
struct Object_14299E9D0_1;
struct Object_14299E9D0
{
    char n00;                           // 0x00
};
struct Object_14299E9D0_1
{
    char n00;                           // 0x00
};

int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60

// 0x000000014299E9D0
int sub_000000014299E9D0(unsigned long long nArg1, unsigned long long nArg2)
{
    int nLocal1;
    while ((nLocal1 = sub_0000000143AD0F60(((Object_14299E9D0*)nArg2)->n00) - sub_0000000143AD0F60(((Object_14299E9D0_1*)nArg1)->n00), !nLocal1) && ((Object_14299E9D0_1*)nArg1)->n00)
    {
        ++nArg1;
        ++nArg2;
    }
    return nLocal1;
}
