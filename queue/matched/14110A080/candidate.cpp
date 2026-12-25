// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110A080;
struct Object_14110A080
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
};


// 0x000000014110A080
void* sub_000000014110A080(Object_14110A080* pArg1)
{
    pArg1->n00 = 1;
    pArg1->n02 = 0xFFFF;
    pArg1->n04 = 0;
    return pArg1;
}
