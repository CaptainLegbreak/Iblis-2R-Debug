// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14369FBC0;
struct Object_14369FBC0_1;
struct Object_14369FBC0
{
    char n00;                           // 0x00
};
struct Object_14369FBC0_1
{
    char n00;                           // 0x00
};

int sub_000000014369FCB0(char);   // 0x000000014369FCB0

// 0x000000014369FBC0
int sub_000000014369FBC0(unsigned long long nArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    while (((Object_14369FBC0*)nArg1)->n00 && ((Object_14369FBC0_1*)nArg2)->n00 && nArg3)
    {
        if ((char)sub_000000014369FCB0(((Object_14369FBC0*)nArg1)->n00) != (char)sub_000000014369FCB0(((Object_14369FBC0_1*)nArg2)->n00))
        {
            break;
        }
        --nArg3;
        ++nArg1;
        ++nArg2;
    }
    if (!nArg3)
    {
        return 1;
    }
    return (char)sub_000000014369FCB0(((Object_14369FBC0*)nArg1)->n00) == (char)sub_000000014369FCB0(((Object_14369FBC0_1*)nArg2)->n00);
}
