// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14369FAA0;
struct Object_14369FAA0_1;
struct Object_14369FAA0
{
    char n00;                           // 0x00
};
struct Object_14369FAA0_1
{
    char n00;                           // 0x00
};

int sub_000000014369FCB0(char);   // 0x000000014369FCB0

// 0x000000014369FAA0
int sub_000000014369FAA0(unsigned long long nArg1, unsigned long long nArg2)
{
    while (((Object_14369FAA0*)nArg1)->n00 && ((Object_14369FAA0_1*)nArg2)->n00)
    {
        if ((char)sub_000000014369FCB0(((Object_14369FAA0*)nArg1)->n00) != (char)sub_000000014369FCB0(((Object_14369FAA0_1*)nArg2)->n00))
        {
            break;
        }
        ++nArg1;
        ++nArg2;
    }
    return (char)sub_000000014369FCB0(((Object_14369FAA0*)nArg1)->n00) == (char)sub_000000014369FCB0(((Object_14369FAA0_1*)nArg2)->n00);
}
