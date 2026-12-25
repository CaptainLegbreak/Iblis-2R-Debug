// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3E60;
struct Object_1406A3E60_1;
struct Object_1406A3E60_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1406A3E60
{
    char _unk0x00[0xA5C];
    Object_1406A3E60_1 tA5C;                // 0xA5C
};
#pragma pack(pop)

// 0x00000001406A3E60
void sub_00000001406A3E60(Object_1406A3E60* pArg1, Object_1406A3E60_1* pArg2)
{
    pArg1->tA5C = *pArg2;
}
