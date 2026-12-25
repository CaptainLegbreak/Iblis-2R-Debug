// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439B8170;
struct Object_1439B8170
{
    char _unk0x00[0x4];
};

void* sub_0000000141265260(void*);   // 0x0000000141265260
void sub_00000001439B80E0(void*, void*, void*, void*, void*);   // 0x00000001439B80E0

// 0x00000001439B8170
void sub_00000001439B8170(Object_1439B8170* pArg1, Object_1439B8170* pArg2, void* pArg3)
{
    if (pArg2 - pArg1 >= 2)
    {
        --pArg2;
        int nLocal1 = *(int*)sub_0000000141265260(pArg2);
        sub_00000001439B80E0(pArg1, pArg2, pArg2, sub_0000000141265260(&nLocal1), pArg3);
    }
}
