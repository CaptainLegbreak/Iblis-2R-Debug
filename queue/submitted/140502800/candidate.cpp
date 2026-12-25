// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140505670;
struct Object_140502800;
struct Object_140502800_1;
struct Object_140502800
{
    unsigned char n00;                  // 0x00
};
struct Object_140502800_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140500A40(void*, void*);   // 0x0000000140500A40
void* sub_0000000140505620(void*);   // 0x0000000140505620
void* sub_0000000140505670(Object_140505670**);   // 0x0000000140505670

// 0x0000000140502800
unsigned long long sub_0000000140502800(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4)
{
    for (; sub_0000000140500A40(&pArg1, &pArg2); ++nArg3, sub_0000000140505670((Object_140505670**)(&pArg1)))
    {
        ((Object_140502800*)nArg3)->n00 = ((Object_140502800_1*)sub_0000000140505620(&pArg1))->n00;
    }
    return nArg3;
}
