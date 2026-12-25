// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436815F0;
struct Object_1436815F0_1;
struct Object_1436815F0_2;
struct Object_1436815F0
{
    char n00;                           // 0x00
};
struct Object_1436815F0_1
{
    char n00;                           // 0x00
};
struct Object_1436815F0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here

// 0x00000001436815F0
void* sub_00000001436815F0(unsigned long long nArg1)
{
    unsigned long long nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    for (; ((Object_1436815F0*)(nArg1 + nLocal2))->n00; ++nLocal2)
    {
        if (((Object_1436815F0*)(nArg1 + nLocal2))->n00 == 34 || ((Object_1436815F0*)(nArg1 + nLocal2))->n00 == 92)
        {
            ++nLocal1;
        }
    }
    nLocal1 += nLocal2;
    void* pLocal3 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal1 + 1));
    if (!pLocal3)
    {
        return 0;
    }
    nLocal2 = 0;
    for (; ((Object_1436815F0_1*)nArg1)->n00; ++nArg1)
    {
        if (((Object_1436815F0_1*)nArg1)->n00 == 34 || ((Object_1436815F0_1*)nArg1)->n00 == 92)
        {
            ((Object_1436815F0_2*)((char*)pLocal3 + nLocal2))->n00 = 92;
            ++nLocal2;
        }
        ((Object_1436815F0_2*)((char*)pLocal3 + nLocal2))->n00 = (unsigned char)((Object_1436815F0_1*)nArg1)->n00;
        ++nLocal2;
    }
    ((Object_1436815F0_2*)((char*)pLocal3 + nLocal2))->n00 = 0;
    return pLocal3;
}
