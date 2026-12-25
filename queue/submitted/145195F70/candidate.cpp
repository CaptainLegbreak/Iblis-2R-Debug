// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145195F70;
struct Object_145195F70
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
    void* p18;                              // 0x18
};

bool sub_0000000145199780(void*, void*, void*);   // 0x0000000145199780

// 0x0000000145195F70
int sub_0000000145195F70(void* pArg1, Object_145195F70* pArg2, void* pArg3, void* pArg4)
{
    if (pArg2->n14 >> 31 & 1)
        return 0;
    void* pLocal1 = pArg2->p18;
    return sub_0000000145199780(pLocal1, pArg3, pArg4) ? 0 : -1;
}
