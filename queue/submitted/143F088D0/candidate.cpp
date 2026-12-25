// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F088D0;
struct Object_143F088D0_1;
struct Object_143F088D0_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143F088D0
{
    char _unk0x00[0xAC];
    Object_143F088D0_1 tAC;                 // 0xAC
};
#pragma pack(pop)

// 0x0000000143F088D0
void sub_0000000143F088D0(Object_143F088D0* pArg1, Object_143F088D0_1* pArg2)
{
    pArg1->tAC = *pArg2;
}
