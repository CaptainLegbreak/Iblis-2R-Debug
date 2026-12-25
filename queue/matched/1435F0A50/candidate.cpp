// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0A50;
struct Object_1435F0A50;
struct Object_1435F0A50_2;
struct Object_1435F0A50_3;
struct Object_1435F0A50_4;
struct Object_1435F0A50_5;
struct Object_1435F0A50
{
    long long _unk0x00[2];
};
struct Object_1435F0A50_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435F0A50_3
{
    char n00;                           // 0x00
};
struct Object_1435F0A50_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1435F0A50_5
{
    unsigned char n00;                  // 0x00
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
unsigned int sub_0000000143534370(void*);   // 0x0000000143534370
// iblis: differs the result is used here as unsigned int
void* sub_0000000143777010(void*, void*, void*, void*);   // 0x0000000143777010
// iblis: differs the caller takes 8 bytes

// the member at the object's start
struct First_1435F0A50
{
    char a00[1];                        // 0x00
};

// 0x00000001435F0A50
void* sub_00000001435F0A50(void* pArg1, unsigned long long nArg2, Object_1435F0A50_5* pArg3, Object_1435F0A50_2* pArg4)
{
    Object_1435F0A50 tLocal2 = {};
    *(Object_1435F0A50*)pArg3 = tLocal2;
    pArg4->n00 = 0;
    unsigned long long nLocal3 = (unsigned long long)pArg1;
    void* pLocal4 = (char*)pArg1 + nArg2;
    for (; (void*)nLocal3 != pLocal4; ++nLocal3)
    {
        if (!bcIsWhitespace(((Object_1435F0A50_3*)nLocal3)->n00))
        {
            break;
        }
    }
    void* pLocal6 = sub_0000000143777010(((First_1435F0A50*)pArg3)->a00, (void*)(unsigned long long)(unsigned int)sub_0000000143534370(pArg3), (void*)nLocal3, &((Object_1435F0A50_4*)((char*)pLocal4 - nLocal3))->n00);
    void* pLocal1;
    if (pLocal6 == (void*)(unsigned long long)(unsigned int)sub_0000000143534370(&pArg3->n00))
    {
        void* pLocal7 = (void*)(nLocal3 - (long long)pArg1);
        pLocal1 = &((char*)pLocal7)[sub_0000000143534370(pArg3) << 1];
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}
