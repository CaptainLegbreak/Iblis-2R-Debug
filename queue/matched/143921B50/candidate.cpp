// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143921B50;
struct Object_143921B50_1;
struct Object_143921B50_1
{
    char _unk0x00[0xC];
};
struct Object_143921B50
{
    char _unk0x00[0x8];
    Object_143921B50_1* p08;                // 0x08
    Object_143921B50_1* p10;                // 0x10
};

// 0x0000000143921B50
void* sub_0000000143921B50(Object_143921B50* pArg1)
{
    Object_143921B50* pLocal1 = pArg1;
    return (void*)(pLocal1->p10 - pLocal1->p08);
}
