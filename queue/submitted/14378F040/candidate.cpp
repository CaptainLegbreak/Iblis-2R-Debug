// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14378F040;
struct Object_14378F040_1;
struct Object_14378F040
{
    char n00;                           // 0x00
};
struct Object_14378F040_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x000000014378F040
void* sub_000000014378F040(void* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    Object_14378F040_1* pLocal2 = 0;
    while (((Object_14378F040*)nLocal1)->n00)
    {
        if (((Object_14378F040*)nLocal1)->n00 == 47 || ((Object_14378F040*)nLocal1)->n00 == 92)
        {
            pLocal2 = (Object_14378F040_1*)nLocal1;
        }
        ++nLocal1;
    }
    return pLocal2 ? &pLocal2->n01 : pArg1;
}
