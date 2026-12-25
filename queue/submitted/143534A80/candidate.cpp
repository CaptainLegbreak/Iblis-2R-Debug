// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143534BB0_1;
struct Object_143534A80;
struct Object_143534A80_1;
struct Object_143534A80
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    int n58;                            // 0x58
};
struct Object_143534A80_1
{
    char n00;                           // 0x00
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
bool sub_0000000143534BB0(Object_143534BB0_1*, char*, int);   // 0x0000000143534BB0
bool sub_0000000143534DB0(void*, void*, int);   // 0x0000000143534DB0
bool sub_0000000143535410(void*, void*, int);   // 0x0000000143535410
bool sub_0000000143536230(void*);   // 0x0000000143536230

// 0x0000000143534A80
bool sub_0000000143534A80(Object_143534A80* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    ++pArg1->n58;
    while (((Object_143534A80_1*)nArg2)->n00 && bcIsWhitespace(((Object_143534A80_1*)nArg2)->n00) && nArg2 <= nArg3)
    {
        ++nArg2;
    }
    int nLocal1 = (int)(nArg3 - nArg2);
    if (!nLocal1)
    {
        return true;
    }
    if ((char)((unsigned char*)((void*)nArg2))[0] == 35)
    {
        if ((char)((unsigned char*)((void*)nArg2))[1] == 35)
        {
            return sub_0000000143534BB0((Object_143534BB0_1*)pArg1, (char*)(nArg2 + 2), nLocal1 - 2);
        }
        return true;
    }
    if (sub_0000000143536230(&pArg1->n10))
    {
        return sub_0000000143534DB0(pArg1, (void*)nArg2, nLocal1);
    }
    return sub_0000000143535410(pArg1, (void*)nArg2, nLocal1);
}
