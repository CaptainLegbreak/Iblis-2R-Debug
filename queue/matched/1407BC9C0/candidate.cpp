// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407BC9C0;
struct Object_1407BC9C0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};

void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770

// 0x00000001407BC9C0
void* sub_00000001407BC9C0(Object_1407BC9C0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->pD8;
    return sub_00000001415B1770(pLocal1, nArg2);
}
