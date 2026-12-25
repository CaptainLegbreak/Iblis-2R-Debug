// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ADA0B0;
struct Object_142ADA0B0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000141023090(void*, void*);   // 0x0000000141023090
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142ADA0B0
void* sub_0000000142ADA0B0(void* pArg1, void* pArg2, void* pArg3, Object_142ADA0B0* pArg4)
{
    sub_0000000141023090(pArg3, &pArg4->n18);
    sub_0000000140344E70(pArg2, pArg3);
    return pArg2;
}
