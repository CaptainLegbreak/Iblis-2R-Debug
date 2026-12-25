// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB6E70;
struct Object_142BB6E70_1;
struct Object_142BB6E70_1
{
    char _unk0x00[0x1];
};
struct Object_142BB6E70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142C0B0F0(int, void*, void*);   // 0x0000000142C0B0F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142C36370(void*);   // 0x0000000142C36370

// 0x0000000142BB6E70
void* sub_0000000142BB6E70(Object_142BB6E70* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000142C0B0F0;
    pArg1->p08 = nullptr;
    Object_142BB6E70_1* pLocal1 = (Object_142BB6E70_1*)sub_0000000140335550((void*)1, &pArg1->p08);
    *pLocal1 = *(Object_142BB6E70_1*)sub_0000000142C36370(pArg3);
    return pArg1;
}
