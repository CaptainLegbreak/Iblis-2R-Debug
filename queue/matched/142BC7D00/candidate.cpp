// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC7D00;
struct Object_142C83B60;
struct Object_142BC7D00
{
    void* _unk0x00[9];
};
struct Object_142C83B60
{
    void* _unk0x00[9];
};
struct sub_0000000142C83B60_Value
{
    sub_0000000142C83B60_Value();
    void* _unk0x00[9];
};
struct sub_0000000142C83CC0_Value
{
    sub_0000000142C83CC0_Value();
    void* _unk0x00[9];
};

void* sub_0000000142C83AD0(void*, void*);   // 0x0000000142C83AD0
sub_0000000142C83B60_Value sub_0000000142C83B60(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142C83B60
// iblis: differs the class is given back by value
sub_0000000142C83CC0_Value sub_0000000142C83CC0();   // 0x0000000142C83CC0
// iblis: differs the class is given back by value

// 0x0000000142BC7D00
void* sub_0000000142BC7D00(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    void* pLocal3 = pArg3 && pArg4 && pArg5 && pArg6 && pArg7 && pArg8 && pArg9 && pArg10 ? (void*)&static_cast<const sub_0000000142C83B60_Value&>(sub_0000000142C83B60(pArg3, pArg4, pArg5, pArg6, pArg7, pArg8, pArg9, pArg10)) : (void*)&static_cast<const sub_0000000142C83CC0_Value&>(sub_0000000142C83CC0());
    sub_0000000142C83AD0(pArg2, pLocal3);
    return pArg2;
}
