// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410BBF90;
struct Object_1410BBF90_1;
struct Object_1410BBF90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410BBF90_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_00000001410EB130(void*);   // 0x00000001410EB130
void* sub_0000000141104F20(void*, void*);   // 0x0000000141104F20

// 0x00000001410BBF90
void* sub_00000001410BBF90(Object_1410BBF90* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000141104F20(pLocal1, sub_00000001410EB130(pArg2));
    pArg1->n08 = ((Object_1410BBF90_1*)sub_0000000140CBA790(pArg3))->n00;
    return pArg1;
}
