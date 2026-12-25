// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B18F40;
struct Object_144B18F40
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000144B18EA0(void*, int);   // 0x0000000144B18EA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144B18F40
void* sub_0000000144B18F40(void* pArg1, int nArg2)
{
    Object_144B18F40* pLocal1 = (Object_144B18F40*)sub_0000000144B18EA0(pArg1, nArg2);
    return pLocal1 ? pLocal1->p28 : nullptr;
}
