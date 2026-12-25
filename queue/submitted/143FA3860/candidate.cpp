// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FA3860;
struct Object_143FA3860_1;
struct Object_143FA3860_2;
struct Object_143FA3860
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_143FA3860_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA3860_2
{
    unsigned short n00;                 // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000143FA3860
void* sub_0000000143FA3860(Object_143FA3860* pArg1, Object_143FA3860_2* pArg2)
{
    pArg1->n02 = 1;
    Object_143FA3860_1* pLocal1 = (Object_143FA3860_1*)sub_0000000140335550((void*)2, &pArg1->n00);
    pLocal1->n00 = pArg2->n00;
    return pArg1;
}
