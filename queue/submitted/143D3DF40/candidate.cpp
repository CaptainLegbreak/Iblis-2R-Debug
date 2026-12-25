// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D3F680;
struct Object_143D3F680_1;
struct Object_143D3DF40;
struct Object_143D3DF40_1;
struct Object_143D3DF40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x137];
    unsigned char n138;                 // 0x138
};
struct Object_143D3DF40_1
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D3AC20(void*);   // 0x0000000143D3AC20
void* sub_0000000143D3F680(Object_143D3F680*, Object_143D3F680_1*);   // 0x0000000143D3F680

// 0x0000000143D3DF40
void* sub_0000000143D3DF40(Object_143D3DF40* pArg1, Object_143D3DF40_1* pArg2)
{
    pArg1->n138 = pArg2->n138;
    if (pArg1->n138)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)312, &pArg1->n00);
        void* pLocal3 = sub_0000000143D3AC20(pLocal1);
        sub_0000000143D3F680((Object_143D3F680*)pLocal2, (Object_143D3F680_1*)pLocal3);
    }
    return pArg1;
}
