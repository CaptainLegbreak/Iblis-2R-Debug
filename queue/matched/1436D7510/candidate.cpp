// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436D7510;
struct Object_1436D7510_1;
struct Object_1436D7510_2;
struct Object_1436D7510_3;
struct Object_1436D7510
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
};
struct Object_1436D7510_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1436D7510_2
{
    char n00;                           // 0x00
};
struct Object_1436D7510_3
{
    void* p00;                          // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);

// 0x00000001436D7510
int sub_00000001436D7510(void* pArg1, int nArg2, unsigned long long nArg3, unsigned long long nArg4, Object_1436D7510_3* pArg5)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    void* pLocal2 = (void*)nArg3;
    unsigned long long nLocal3 = (unsigned long long)pArg1;
    do
    {
    } while (false);
    unsigned long long nLocal4 = nLocal1 + 17;
    if ((char)(*(unsigned char*)((char*)((char*)pArg1 + nLocal1) + -1)) != 46)
    {
        ++nLocal4;
    }
    if (nLocal4 > 272)
    {
        return 13;
    }
    if (nArg4 < nLocal4)
    {
        return 4;
    }
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 1;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 1;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    while (((Object_1436D7510_2*)nLocal3)->n00)
    {
        void* pLocal5 = strchr((const char*)nLocal3, 46);
        unsigned long long nLocal6;
        if (pLocal5)
        {
            nLocal6 = (unsigned long long)((char*)pLocal5 - nLocal3);
        }
        else
        {
            nLocal6 = strlen((const char*)nLocal3);
        }
        if (nLocal6 > 63 || !nLocal6)
        {
            pArg5->p00 = 0;
            return 1;
        }
        ((Object_1436D7510_1*)nArg3)->n00 = *(unsigned char*)((char*)&nLocal6 + 0);
        ++nArg3;
        memcpy((void*)nArg3, (const void*)nLocal3, nLocal6);
        nArg3 += nLocal6;
        nLocal3 += nLocal6;
        if (pLocal5)
        {
            ++nLocal3;
        }
    }
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = (unsigned char)(nArg2 >> 8 & 255);
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = (unsigned char)(nArg2 & 255);
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 0;
    ++nArg3;
    ((Object_1436D7510_1*)nArg3)->n00 = 1;
    ++nArg3;
    pArg5->p00 = (void*)(nArg3 - (long long)pLocal2);
    do
    {
    } while (false);
    return 0;
}
