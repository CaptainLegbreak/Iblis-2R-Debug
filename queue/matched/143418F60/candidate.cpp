// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143418F60)(void*, void*, bool);
struct Object_143418F60;
struct Object_143418F60_1;
struct Object_143418F60_1
{
    char _unk0x00[0x20];
    Fn_143418F60 p20;                       // 0x20
};
struct Object_143418F60
{
    char _unk0x00[0x38];
    Object_143418F60_1* p38;                // 0x38
};

// 0x0000000143418F60
void sub_0000000143418F60(Object_143418F60* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p38->p20(pArg1, pArg2, *(bool*)&nArg3);
}
