// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143921B00;
struct Object_143921B00_1;
struct Object_143921B00_1
{
    char _unk0x00[0x38];
};
struct Object_143921B00
{
    char _unk0x00[0x8];
    Object_143921B00_1* p08;                // 0x08
    Object_143921B00_1* p10;                // 0x10
};

// 0x0000000143921B00
void* sub_0000000143921B00(Object_143921B00* pArg1)
{
    Object_143921B00* pLocal1 = pArg1;
    return (void*)(pLocal1->p10 - pLocal1->p08);
}
