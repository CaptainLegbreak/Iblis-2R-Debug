// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C972F0;
struct Object_143C972F0_1;
struct Object_143C972F0_2;
struct Object_143C972F0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143C972F0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143C972F0_2
{
    unsigned short n00;                 // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80

// 0x0000000143C972F0
unsigned short sub_0000000143C972F0(Object_143C972F0* pArg1, void* pArg2)
{
    if (pArg1->n02)
    {
        Object_143C972F0_1* pLocal1 = (Object_143C972F0_1*)pArg1;
        return (unsigned short)pLocal1->n00;
    }
    return (unsigned short)((Object_143C972F0_2*)sub_0000000140352C80(pArg2))->n00;
}
