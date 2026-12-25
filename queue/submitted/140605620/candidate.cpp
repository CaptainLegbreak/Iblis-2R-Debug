// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140605620;
#pragma pack(push, 1)
struct Object_140605620
{
    char _unk0x00[0x56];
    int n56;                                // 0x56
    char _unk0x5A[0x4];
    int n5E;                                // 0x5E
};
#pragma pack(pop)

// 0x0000000140605620
int sub_0000000140605620(Object_140605620* pArg1)
{
    return pArg1->n56 != 0 && pArg1->n5E == 0 ? 1 : 0;
}
