// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143402290;
struct Object_143402290
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    unsigned short n18;                 // 0x18
};


// 0x0000000143402290
bool sub_0000000143402290(Object_143402290* pArg1, unsigned short nArg2)
{
    return nArg2 >= pArg1->n10 && pArg1->n18 > nArg2 ? false : true;
}
