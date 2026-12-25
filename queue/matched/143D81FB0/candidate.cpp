// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D81FB0;
struct Object_143D81FB0_1;
struct Object_143D81FB0
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};
struct Object_143D81FB0_1
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};

void sub_0000000143D83A30(void*, void*);   // 0x0000000143D83A30

// 0x0000000143D81FB0
void* sub_0000000143D81FB0(Object_143D81FB0_1* pArg1, void* pArg2, Object_143D81FB0* pArg3)
{
    for (; pArg1 != pArg2; pArg3 = (Object_143D81FB0*)(&pArg3->n138), pArg1 = (Object_143D81FB0_1*)(&pArg1->n138))
    {
        sub_0000000143D83A30(pArg3, pArg1);
    }
    return pArg3;
}
