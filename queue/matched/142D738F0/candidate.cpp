// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D738F0;
struct Object_142D738F0
{
    char _unk0x00[0x328];
    bool b328;                              // 0x328
    char _unk0x329[0x1];
    bool b32A;                              // 0x32A
};

bool sub_0000000142D74D30(void*);   // 0x0000000142D74D30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D738F0
bool sub_0000000142D738F0(Object_142D738F0* pArg1)
{
    return sub_0000000142D74D30(pArg1) ? pArg1->b32A : pArg1->b328;
}
