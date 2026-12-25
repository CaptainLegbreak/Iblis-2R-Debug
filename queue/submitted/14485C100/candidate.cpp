// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14485C100;
struct Object_14485C100
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

// 0x000000014485C100
void* sub_000000014485C100(Object_14485C100* pArg1)
{
    void* pLocal1 = (char*)pArg1->p28 - 1;
    pArg1->p28 = pLocal1;
    return pLocal1;
}
