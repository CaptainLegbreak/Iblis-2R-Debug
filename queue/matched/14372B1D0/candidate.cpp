// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372B1D0;
struct Object_14372B1D0_1;
struct Object_14372B1D0
{
    unsigned char n00;                  // 0x00
};
struct Object_14372B1D0_1
{
    char n00;                           // 0x00
};


// 0x000000014372B1D0
void* sub_000000014372B1D0(unsigned long long first, void* pArg2, Object_14372B1D0_1* pArg3)
{
    for (; (void*)first != pArg2; ++first)
    {
        if (((Object_14372B1D0*)first)->n00 == pArg3->n00)
        {
            break;
        }
    }
    return (void*)first;
}
