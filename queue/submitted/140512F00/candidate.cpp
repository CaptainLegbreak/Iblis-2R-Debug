// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140512F00;
struct Object_140512F00_1;
struct Object_140512F00_2;
struct Object_140512F00_3;
struct Object_140512F00
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140512F00_1
{
    void* p00;                          // 0x00
};
struct Object_140512F00_2
{
    void* p00;                          // 0x00
};
struct Object_140512F00_3
{
    void* _unk0x00[1];
};

bool sub_0000000140404390();   // 0x0000000140404390
void* sub_0000000140518BE0(void*, void*);   // 0x0000000140518BE0
bool sub_0000000141979E60();   // 0x0000000141979E60

// 0x0000000140512F00
void* sub_0000000140512F00(void* pArg1, Object_140512F00_1* pArg2, unsigned int nArg3)
{
    void* pLocal2;
    if (!sub_0000000140404390() && !sub_0000000141979E60())
    {
        void* pLocal1 = pArg1;
        pLocal2 = &((Object_140512F00*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)nArg3))->n28;
    }
    else
    {
        pLocal2 = (void*)"";
    }
    Object_140512F00_2* pLocal3 = (Object_140512F00_2*)pLocal2;
    *(Object_140512F00_3*)&pArg2->p00 = *(Object_140512F00_3*)&pLocal3->p00;
    return pArg2;
}
