// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438237F0;
struct Object_1438237F0_1;
struct Object_1438237F0_2;
struct Object_1438237F0_2
{
    char _unk0x00[1024];
};
struct Object_1438237F0
{
    char _unk0x00[0x410];
    unsigned char a410[1024];
    int n810;                           // 0x810
    Object_1438237F0_2 a814[1];
};
struct Object_1438237F0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000143826600(void*, void*);   // 0x0000000143826600
unsigned char sub_0000000143826F80(void*, void*, void*);   // 0x0000000143826F80
unsigned long long strlcpy(void*, void*, void*);   // 0x0000000143827290
extern "C" unsigned long long strlen(const char*);

namespace crashy { namespace Report {
// 0x00000001438237F0
bool add_attachment(Object_1438237F0* pArg1, void* pArg2, unsigned char nArg3)
{
    if (pArg1->n810 >= 16)
    {
        return false;
    }
    if (nArg3 && !(char)pArg1->a410[0])
    {
        return false;
    }
    void* pLocal4;
    if (nArg3)
    {
        char aLocal2[1024];
        unsigned long long nLocal1 = strlcpy(aLocal2, pArg1->a410, (void*)1024);
        if (nLocal1 >= 1023)
        {
            return false;
        }
        unsigned long long nLocal3 = (unsigned long long)(&aLocal2[nLocal1]);
        ((Object_1438237F0_1*)nLocal3)->n00 = 47;
        ++nLocal3;
        if (!sub_0000000143826F80(pArg2, (void*)nLocal3, (void*)(0x400 - (nLocal3 - (long long)aLocal2))))
        {
            return false;
        }
        sub_0000000143826600(pArg2, aLocal2);
        pLocal4 = aLocal2;
    }
    else
    {
        unsigned long long nLocal5 = strlen((const char*)pArg2);
        if (nLocal5 >= 0x400)
        {
            return false;
        }
        pLocal4 = pArg2;
    }
    strlcpy(&pArg1->a814[pArg1->n810], pLocal4, (void*)1024);
    ++pArg1->n810;
    return true;
}
}}
