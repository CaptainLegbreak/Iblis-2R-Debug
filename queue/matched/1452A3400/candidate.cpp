// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A3400;
struct Object_1452A3400
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x00000001452A3400
void* sub_00000001452A3400(Object_1452A3400* pArg1, void* pArg2)
{
    return (void*)((long long)pArg2 & (long long)((char*)pArg1->p10 - 1));
}
