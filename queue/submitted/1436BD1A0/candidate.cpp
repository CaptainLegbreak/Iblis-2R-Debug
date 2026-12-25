// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436BD1A0;
struct Object_1436BD1A0_1;
struct Object_1436BD1A0_2;
struct Object_1436BD1A0_3;
struct Object_1436BD1A0
{
    unsigned long long n00;             // 0x00
};
struct Object_1436BD1A0_1
{
    char n00;                           // 0x00
};
struct Object_1436BD1A0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436BD1A0_3
{
    char n00;                           // 0x00
};

extern "C" char* strchr(const char*, int);

// 0x00000001436BD1A0
void* sub_00000001436BD1A0(unsigned long long nArg1, void* pArg2, Object_1436BD1A0* pArg3)
{
    if (!nArg1)
    {
        nArg1 = pArg3->n00;
    }
    while (((Object_1436BD1A0_1*)nArg1)->n00 && strchr((const char*)pArg2, ((Object_1436BD1A0_1*)nArg1)->n00))
    {
        ++nArg1;
    }
    if (((Object_1436BD1A0_1*)nArg1)->n00)
    {
        Object_1436BD1A0_2* pLocal1 = (Object_1436BD1A0_2*)nArg1;
        pArg3->n00 = (unsigned long long)(&pLocal1->n01);
        while (((Object_1436BD1A0_3*)pArg3->n00)->n00 && !strchr((const char*)pArg2, ((Object_1436BD1A0_3*)pArg3->n00)->n00))
        {
            ++pArg3->n00;
        }
        if (((Object_1436BD1A0_3*)pArg3->n00)->n00)
        {
            ((Object_1436BD1A0_3*)pArg3->n00)->n00 = 0;
            ++pArg3->n00;
        }
        return pLocal1;
    }
    return 0;
}
