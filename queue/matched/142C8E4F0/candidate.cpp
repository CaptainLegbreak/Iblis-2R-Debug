// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C8E4F0;
struct Object_142C8E4F0
{
    void* _unk0x00[2];
};

void* sub_0000000142C8E560(void*, void*, void*, void*);   // 0x0000000142C8E560
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142C8E4F0
void* sub_0000000142C8E4F0(void* pArg1, Object_142C8E4F0* pArg2, void* pArg3, void* pArg4)
{
    Object_142C8E4F0 tLocal1;
    tLocal1 = *pArg2;
    sub_0000000142C8E560(pArg1, &tLocal1, pArg3, pArg4);
    return pArg1;
}
