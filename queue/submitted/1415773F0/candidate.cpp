// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415773F0;
struct Object_1415773F0_1;
struct sub_0000000140362550_Pair;
struct Object_1415773F0_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_1415773F0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

int sub_0000000140362550(sub_0000000140362550_Pair const*, sub_0000000140362550_Pair const*);   // 0x0000000140362550
// iblis: differs the result is used here
void* sub_0000000141576A50(void*);   // 0x0000000141576A50

// 0x00000001415773F0
bool sub_00000001415773F0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140362550_Pair* pLocal1 = (sub_0000000140362550_Pair*)(&((Object_1415773F0*)sub_0000000141576A50(pArg2))->n70);
    sub_0000000140362550_Pair* pLocal2 = (sub_0000000140362550_Pair*)(&((Object_1415773F0_1*)sub_0000000141576A50(pArg3))->n70);
    return sub_0000000140362550((sub_0000000140362550_Pair const*)pLocal1, (sub_0000000140362550_Pair const*)pLocal2) < 0;
}
