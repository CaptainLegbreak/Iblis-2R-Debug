// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9B590;
struct Object_143F9B590_1;
struct Object_143F9B590
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143F9B590_1
{
    unsigned short n00;                 // 0x00
};

void* sub_0000000143D4E3B0(void*);   // 0x0000000143D4E3B0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143FA9F60(void*);   // 0x0000000143FA9F60

// 0x0000000143F9B590
bool sub_0000000143F9B590(Object_143F9B590* pArg1, unsigned short nArg2)
{
    return sub_0000000143FA9F60(&pArg1->n80) && ((Object_143F9B590_1*)sub_0000000143D4E3B0(&pArg1->n80))->n00 == nArg2 ? true : false;
}
