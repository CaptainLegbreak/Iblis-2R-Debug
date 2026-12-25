// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408D9F70;
struct Object_1408D9F70
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x19];
    unsigned char n51;                      // 0x51
};

// 0x00000001408D9F70
bool sub_00000001408D9F70(Object_1408D9F70* pArg1)
{
    return pArg1->n51 && (pArg1->p30 ? sub_00000001408D9F70((Object_1408D9F70*)pArg1->p30) : true);
}
