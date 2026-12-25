// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140533680;
struct Object_140533680_1;
struct Object_140533680
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140533680_1
{
    char _unk0x00[0x184C];
    Object_140533680 t184C;                 // 0x184C
};
#pragma pack(pop)

// 0x0000000140533680
void* sub_0000000140533680(Object_140533680_1* pArg1, Object_140533680* pArg2)
{
    *pArg2 = pArg1->t184C;
    return pArg2;
}
