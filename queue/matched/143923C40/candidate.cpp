// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143923C40;
struct Object_143924F80;
struct Object_143923C40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000143846820(void*, void*);   // 0x0000000143846820
void* sub_0000000143924F80(Object_143924F80*, int);   // 0x0000000143924F80

// 0x0000000143923C40
void sub_0000000143923C40(Object_143923C40* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 0))[0]);
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 0))[1]);
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 0))[2]);
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 1))[0]);
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 1))[1]);
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 1))[2]);
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 2))[0]);
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 2))[1]);
    sub_0000000143846820(pArg2, &((void**)sub_0000000143924F80((Object_143924F80*)(&pArg1->n08), 2))[2]);
}
