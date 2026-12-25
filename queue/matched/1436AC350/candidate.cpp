// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436AC350;
struct Object_1436AC350
{
    unsigned char n00;                  // 0x00
};

int sub_000000014369FBC0(unsigned long long, unsigned long long, unsigned long long);   // 0x000000014369FBC0
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);

// 0x00000001436AC350
bool sub_00000001436AC350(unsigned long long nArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = strlen((const char*)pArg2);
    if (!sub_000000014369FBC0(nArg1, (unsigned long long)pArg2, nLocal1))
    {
        return false;
    }
    unsigned long long nLocal2 = nArg1 + nLocal1;
    while ((char)((Object_1436AC350*)nLocal2)->n00 && sub_00000001436D3E90(((Object_1436AC350*)nLocal2)->n00))
    {
        ++nLocal2;
    }
    void* pLocal3 = strchr((const char*)nLocal2, 13);
    if (!pLocal3)
    {
        pLocal3 = strchr((const char*)nLocal2, 10);
        if (!pLocal3)
        {
            pLocal3 = strchr((const char*)nLocal2, 0);
        }
    }
    unsigned long long nLocal4 = (unsigned long long)((char*)pLocal3 - nLocal2);
    unsigned long long nLocal5 = strlen((const char*)pArg3);
    for (; nLocal4 >= nLocal5; --nLocal4, ++nLocal2)
    {
        if (sub_000000014369FBC0(nLocal2, (unsigned long long)pArg3, nLocal5))
        {
            return true;
        }
    }
    return false;
}
