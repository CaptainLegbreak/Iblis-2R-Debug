// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143783180;
struct Object_143783180_1;
struct Object_143783180
{
    char n00;                           // 0x00
};
struct Object_143783180_1
{
    unsigned long long n00;             // 0x00
};

int sub_000000014376CC40();   // 0x000000014376CC40
bool sub_0000000143783140(char);   // 0x0000000143783140

// 0x0000000143783180
unsigned int sub_0000000143783180(Object_143783180_1* pArg1)
{
    unsigned int nLocal1 = ((Object_143783180*)pArg1->n00)->n00 - 48;
    unsigned char nLocal2 = 0;
    while ((++pArg1->n00, sub_0000000143783140(((Object_143783180*)pArg1->n00)->n00)))
    {
        if (nLocal1 >= (unsigned int)(sub_000000014376CC40() / 10))
        {
            nLocal2 = 1;
        }
        nLocal1 *= 10;
        nLocal1 = nLocal1 + ((Object_143783180*)pArg1->n00)->n00 - 48;
    }
    return nLocal2 ? 0xFFFFFFFF : nLocal1;
}
