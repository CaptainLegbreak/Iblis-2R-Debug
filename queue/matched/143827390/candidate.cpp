// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143827390;
struct Object_143827390_1;
struct Object_143827390
{
    char n00;                           // 0x00
};
struct Object_143827390_1
{
    char n00;                           // 0x00
};

extern "C" unsigned long long strlen(const char*);

// 0x0000000143827390
void* sub_0000000143827390(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    unsigned long long nLocal3 = (unsigned long long)pArg2;
    unsigned long long nLocal4 = (unsigned long long)pArg3;
    void* pLocal5;
    while (((Object_143827390*)nLocal2)->n00 && (pLocal5 = (void*)nLocal4, --nLocal4, pLocal5))
    {
        ++nLocal2;
    }
    void* pLocal1 = (void*)(nLocal2 - (long long)pArg1);
    nLocal4 = (unsigned long long)((char*)pArg3 - (char*)pLocal1);
    if (!nLocal4)
    {
        return (char*)pLocal1 + strlen((const char*)nLocal3);
    }
    while (((Object_143827390_1*)nLocal3)->n00)
    {
        if (nLocal4 != 1)
        {
            ((Object_143827390*)nLocal2)->n00 = ((Object_143827390_1*)nLocal3)->n00;
            ++nLocal2;
            --nLocal4;
        }
        ++nLocal3;
    }
    ((Object_143827390*)nLocal2)->n00 = 0;
    return (char*)pLocal1 + (nLocal3 - (long long)pArg2);
}
