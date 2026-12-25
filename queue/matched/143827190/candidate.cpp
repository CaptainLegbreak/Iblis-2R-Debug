// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143827190;
struct Object_143827190_1;
struct Object_143827190
{
    char n00;                           // 0x00
};
struct Object_143827190_1
{
    unsigned char n00;                  // 0x00
};

unsigned long long strlcpy(void*, void*, void*);   // 0x0000000143827290
extern "C" unsigned long long strlen(const char*);

namespace crashy { namespace internal {
// 0x0000000143827190
bool PathAppend(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1 + strlen((const char*)pArg1));
    void* pLocal2 = (char*)pArg1 + nArg3;
    if ((void*)nLocal1 == pLocal2)
    {
        return false;
    }
    if ((void*)nLocal1 != pArg1)
    {
        unsigned long long nLocal3 = nLocal1 - 1;
        if (((Object_143827190*)nLocal3)->n00 != 47 && ((Object_143827190*)nLocal3)->n00 != 92)
        {
            ((Object_143827190_1*)nLocal1)->n00 = 92;
            ++nLocal1;
        }
    }
    void* pLocal4 = (void*)(nArg3 - (nLocal1 - (long long)pArg1));
    return (void*)strlcpy((void*)nLocal1, pArg2, pLocal4) < pLocal4;
}
}}
