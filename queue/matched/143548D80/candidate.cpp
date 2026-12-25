// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143548D80;
struct Object_143548D80_1;
struct Object_143548D80_1
{
    char _unk0x00[0x8];
    Object_143548D80* p08;                  // 0x08
    unsigned int n10;                       // 0x10
};
struct Object_143548D80
{
    char _unk0x00[0x24];
};

// 0x0000000143548D80
void* sub_0000000143548D80(Object_143548D80_1* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n10];
}
