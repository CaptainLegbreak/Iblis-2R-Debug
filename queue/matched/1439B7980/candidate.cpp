// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439B7980;
struct Object_1439B7980
{
    char _unk0x00[0x4];
};

void* sub_0000000141265260(void*);   // 0x0000000141265260
void* sub_00000001439B7300(void*, void*, void*);   // 0x00000001439B7300

// 0x00000001439B7980
void* sub_00000001439B7980(Object_1439B7980* pArg1, Object_1439B7980* pArg2, int* pArg3)
{
    return sub_00000001439B7300(pArg1, pArg2, pArg3);
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(int*)sub_0000000141265260(pArg2);
    }
    return pArg3;
}
