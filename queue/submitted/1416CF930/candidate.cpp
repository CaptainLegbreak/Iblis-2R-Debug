// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416CF930;
struct Object_1416CF930
{
    char _unk0x00[0x8];
};

void* sub_00000001416D0000(void*, void*);   // 0x00000001416D0000
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416CF930
void* sub_00000001416CF930(Object_1416CF930* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = *pArg2;
    *pArg1 = *(Object_1416CF930*)sub_00000001416D0000(&pLocal1, pArg3);
    return pArg1;
}
