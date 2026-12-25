// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14395F040;
struct Object_14395F040_1;
struct Object_14395F040_2;
struct Object_14395F040_3;
struct Object_14395F040
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14395F040_1
{
    char n00;                           // 0x00
};
struct Object_14395F040_2
{
    char n00;                           // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
};
struct Object_14395F040_3
{
    unsigned char n00;                  // 0x00
};


// 0x000000014395F040
unsigned long long sub_000000014395F040(int nArg1, Object_14395F040* pArg2, void* pArg3)
{
    void* pLocal2 = &((char*)pArg2)[nArg1];
    unsigned long long nLocal3 = (unsigned long long)pArg2;
    unsigned long long nLocal4 = (unsigned long long)(&pArg2->n01);
    unsigned long long nLocal1 = (unsigned long long)pArg3;
    while ((void*)nLocal3 < pLocal2)
    {
        while ((void*)nLocal4 < pLocal2 && ((Object_14395F040_1*)nLocal3)->n00 == ((Object_14395F040_2*)nLocal4)->n00 && (long long)(nLocal4 - nLocal3 - 1) < 127)
        {
            ++nLocal4;
        }
        if ((long long)(nLocal4 - nLocal3) >= 3)
        {
            ((Object_14395F040_3*)nLocal1)->n00 = (unsigned char)(nLocal4 - nLocal3 - 1);
            ++nLocal1;
            ((Object_14395F040_3*)nLocal1)->n00 = (unsigned char)((Object_14395F040_1*)nLocal3)->n00;
            ++nLocal1;
            nLocal3 = nLocal4;
        }
        else
        {
            while ((void*)nLocal4 < pLocal2 && ((void*)(nLocal4 + 1) >= pLocal2 || ((Object_14395F040_2*)nLocal4)->n00 != ((Object_14395F040_2*)nLocal4)->n01 || (void*)(nLocal4 + 2) >= pLocal2 || ((Object_14395F040_2*)nLocal4)->n01 != ((Object_14395F040_2*)nLocal4)->n02) && (long long)(nLocal4 - nLocal3) < 127)
            {
                ++nLocal4;
            }
            ((Object_14395F040_3*)nLocal1)->n00 = (unsigned char)(nLocal3 - nLocal4);
            ++nLocal1;
            while (nLocal3 < nLocal4)
            {
                ((Object_14395F040_3*)nLocal1)->n00 = (unsigned char)((Object_14395F040_1*)nLocal3)->n00;
                ++nLocal1;
                ++nLocal3;
            }
        }
        ++nLocal4;
    }
    return nLocal1 - (long long)pArg3;
}
