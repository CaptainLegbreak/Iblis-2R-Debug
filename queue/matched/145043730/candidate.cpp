// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145043730;
struct Object_145043730_1;
struct Object_145043730_1
{
    Object_145043730* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_145043730
{
    char _unk0x00[0x68];
};

// 0x0000000145043730
void* sub_0000000145043730(Object_145043730_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
