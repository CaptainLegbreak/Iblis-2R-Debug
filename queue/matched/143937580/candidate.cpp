// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143937580;
struct Object_143937580_1;
struct Object_143937580_1
{
    char _unk0x00[0x30];
};
struct Object_143937580
{
    char _unk0x00[0x8];
    Object_143937580_1* p08;                // 0x08
    Object_143937580_1* p10;                // 0x10
};

// 0x0000000143937580
void* sub_0000000143937580(Object_143937580* pArg1)
{
    Object_143937580* pLocal1 = pArg1;
    return (void*)(pLocal1->p10 - pLocal1->p08);
}
