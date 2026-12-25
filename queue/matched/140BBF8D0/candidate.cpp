// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BBF8D0;
struct Object_140BBF8D0_1;
struct Object_140BBF8D0_2;
struct Object_140BBF8D0
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140BBF8D0_1
{
    Object_140BBF8D0* p00;              // 0x00
};
struct Object_140BBF8D0_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};


// 0x0000000140BBF8D0
bool sub_0000000140BBF8D0(Object_140BBF8D0_1* pArg1, Object_140BBF8D0_2* pArg2)
{
    return pArg1->p00->n80 == pArg2->n28;
}
