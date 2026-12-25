// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437767A0;
struct Object_1437767A0
{
    char n00;                           // 0x00
};

int sub_0000000143776460(unsigned char*, unsigned char*, long long);   // 0x0000000143776460
extern "C" unsigned long long strlen(const char*);

// 0x00000001437767A0
char const* bcStrStr(void* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)strlen((const char*)pArg2);
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    for (; ((Object_1437767A0*)nLocal2)->n00; ++nLocal2)
    {
        if (!sub_0000000143776460((unsigned char*)nLocal2, (unsigned char*)pArg2, nLocal1))
        {
            return (char const*)nLocal2;
        }
    }
    return 0;
}
