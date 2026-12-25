// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143520390;
struct Object_143520390_1;
struct Object_143520390
{
    void* p00;                          // 0x00
};
struct Object_143520390_1
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};

bool sub_000000014352C960(void*, void*);   // 0x000000014352C960

// 0x0000000143520390
unsigned char sub_0000000143520390(Object_143520390_1* pArg1, Object_143520390* pArg2)
{
    void* pLocal1 = pArg2->p00;
    unsigned char nLocal2 = (unsigned char)sub_000000014352C960(pArg1->p138, pLocal1);
    return (unsigned char)nLocal2;
}
