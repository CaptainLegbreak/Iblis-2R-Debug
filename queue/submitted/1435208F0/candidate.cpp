// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143661490;
struct Object_143661F30;
struct Object_1435208F0;
struct Object_1435208F0_1;
struct Object_1435208F0_2;
struct Object_1435208F0
{
    long long n00;                      // 0x00
};
struct Object_1435208F0_1
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x7];
    unsigned long long n140;            // 0x140
};
struct Object_1435208F0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143503B90();   // 0x0000000143503B90
void* sub_0000000143661490(Object_143661490*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x0000000143661490
bool sub_0000000143661F30(Object_143661F30*, void*, unsigned int*);   // 0x0000000143661F30

// 0x00000001435208F0
bool sub_00000001435208F0(Object_1435208F0_1* pArg1, long long nArg2, Object_1435208F0* pArg3)
{
    unsigned int nLocal1 = *(int*)((char*)pArg3 + 0);
    void* pLocal3 = sub_0000000143661490((Object_143661490*)sub_0000000143503B90(), (void**)(&((Object_1435208F0_2*)(&pArg1->n138))->n00), nArg2, pArg1->n140, nLocal1, 0, 0);
    void* pLocal4 = pLocal3;
    unsigned int nLocal5 = 0;
    E8 nLocal6 = (E8)(unsigned char)sub_0000000143661F30((Object_143661F30*)sub_0000000143503B90(), pLocal4, &nLocal5);
    pArg3->n00 = (unsigned long long)nLocal5;
    pArg1->n140 += pArg3->n00;
    return nLocal6 == E8();
}
