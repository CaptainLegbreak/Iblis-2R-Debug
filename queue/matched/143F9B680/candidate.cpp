// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9B510;
struct Object_143F9B680;
struct Object_143F9B680_1;
struct Object_143F9B680
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143F9B680_1
{
    void* _unk0x00[2];
};

bool sub_0000000143F9B510(Object_143F9B510*, unsigned short);   // 0x0000000143F9B510
void sub_0000000143F9B820(void*);   // 0x0000000143F9B820
void sub_0000000143FA2BD0(void*, void*, void*);   // 0x0000000143FA2BD0
void sub_0000000143FA9CA0(void*, void*);   // 0x0000000143FA9CA0

// 0x0000000143F9B680
void sub_0000000143F9B680(Object_143F9B680* pArg1, unsigned short nArg2)
{
    if (!sub_0000000143F9B510((Object_143F9B510*)pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->n58;
        Object_143F9B680_1 tLocal2;
        sub_0000000143FA2BD0(pLocal1, &tLocal2, &nArg2);
    }
    else
    {
        void* pLocal3 = &pArg1->n58;
        sub_0000000143FA9CA0(pLocal3, &nArg2);
    }
    sub_0000000143F9B820(pArg1);
}
