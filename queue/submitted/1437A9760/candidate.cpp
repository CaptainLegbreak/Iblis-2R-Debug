// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A9760;
struct Object_1437A9760_1;
struct Object_1437A9760_2;
struct Object_1437A9760_3;
struct Object_1437A9760
{
    char n00;                           // 0x00
};
struct Object_1437A9760_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437A9760_2
{
    char n00;                           // 0x00
};
struct Object_1437A9760_3
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143534370(void*);   // 0x0000000143534370
int sub_00000001435A87F0(int, int);   // 0x00000001435A87F0
bool sub_00000001435A8830(unsigned int);   // 0x00000001435A8830

// 0x00000001437A9760
bool sub_00000001437A9760(unsigned long long nArg1, unsigned long long nArg2, Object_1437A9760_1* pArg3)
{
    if (!nArg1 || !nArg2)
    {
        return false;
    }
    void* pLocal1 = (void*)(nArg1 + nArg2);
    Object_1437A9760_2* pLocal2 = 0;
    unsigned long long nLocal3 = 0;
    while ((void*)nArg1 < pLocal1 && ((Object_1437A9760*)nArg1)->n00 && nLocal3 < (unsigned long long)(unsigned int)sub_0000000143534370(&pArg3->n00))
    {
        if (((Object_1437A9760*)nArg1)->n00 == 45)
        {
            ++nArg1;
            continue;
        }
        else
        {
            if (!sub_00000001435A8830(((Object_1437A9760*)nArg1)->n00))
            {
                break;
            }
        }
        if (!pLocal2)
        {
            pLocal2 = (Object_1437A9760_2*)nArg1;
        }
        else
        {
            unsigned char nLocal4 = (unsigned char)sub_00000001435A87F0(pLocal2->n00, ((Object_1437A9760*)nArg1)->n00);
            ((Object_1437A9760_3*)((char*)pArg3 + nLocal3))->n00 = nLocal4;
            ++nLocal3;
            pLocal2 = 0;
        }
        ++nArg1;
    }
    return nLocal3 == (unsigned long long)(unsigned int)sub_0000000143534370(&pArg3->n00);
}
