// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435E3260;
struct Object_1435E3260_1;
struct Object_1435E3260_2;
struct Object_1435E3260_3;
struct Object_1435E3260
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1435E3260_1
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1435E3260_2
{
    char n00;                           // 0x00
};
struct Object_1435E3260_3
{
    char n00;                           // 0x00
};
struct Interface_1435E3260
{
    virtual void vf0();
    virtual bool vf1(void*, void*, void*, void*);
    virtual bool vf2();
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
void sub_00000001435E5780(void*, void*);   // 0x00000001435E5780
void* sub_00000001435E7270(void*, int, void*);   // 0x00000001435E7270

// 0x00000001435E3260
bool sub_00000001435E3260(void* pArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = &((char*)pArg2)[nArg3];
    unsigned long long nLocal2 = (unsigned long long)pArg2;
    while ((void*)nLocal2 < pLocal1)
    {
        unsigned long long nLocal3 = (unsigned long long)sub_00000001435E7270((void*)nLocal2, 10, (char*)pLocal1 - nLocal2);
        if (!nLocal3)
        {
            nLocal3 = (unsigned long long)pLocal1;
        }
        if (nLocal2 == nLocal3)
        {
            ++nLocal2;
            continue;
        }
        sub_00000001435E5780(&nLocal2, (void*)nLocal3);
        Object_1435E3260_1* pLocal4 = (Object_1435E3260_1*)nLocal2;
        nLocal2 = nLocal3 + 1;
        if (pLocal4->n00 != 35)
        {
            while ((void*)nLocal3 > pLocal4 && bcIsWhitespace((char)(*(unsigned char*)((char*)((void*)nLocal3) + -1))))
            {
                --nLocal3;
            }
            unsigned long long nLocal5 = (unsigned long long)(&pLocal4->n01);
            while (nLocal5 < nLocal3 && !bcIsWhitespace(((Object_1435E3260_2*)nLocal5)->n00) && ((Object_1435E3260_2*)nLocal5)->n00 != 61)
            {
                ++nLocal5;
            }
            unsigned long long nLocal6 = nLocal5 + 1;
            while (nLocal6 < nLocal3 && (bcIsWhitespace(((Object_1435E3260_3*)nLocal6)->n00) || ((Object_1435E3260_3*)nLocal6)->n00 == 61))
            {
                ++nLocal6;
            }
            if ((void*)nLocal5 > pLocal4 && nLocal3 > nLocal6 && !((Interface_1435E3260*)pArg1)->vf1(pLocal4, (void*)nLocal5, (void*)nLocal6, (void*)nLocal3))
            {
                return false;
            }
        }
    }
    return ((Interface_1435E3260*)pArg1)->vf2();
}
