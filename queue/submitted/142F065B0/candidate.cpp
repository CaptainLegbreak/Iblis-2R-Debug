// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F065B0;
struct Object_142F065B0
{
    char _unk0x00[0x10];
};

void* sub_0000000142F0C390(void*);   // 0x0000000142F0C390
void* sub_0000000142F0C400(void*);   // 0x0000000142F0C400
void* sub_0000000142F0DE30(void*, void*);   // 0x0000000142F0DE30
// iblis: differs its result is used here

// 0x0000000142F065B0
void* sub_0000000142F065B0(Object_142F065B0* pArg1, void* pArg2, void* pArg3)
{
    *pArg1 = *(Object_142F065B0*)sub_0000000142F0C390(pArg2);
    void* pLocal1 = pArg1 + 1;
    sub_0000000142F0DE30(pLocal1, sub_0000000142F0C400(pArg3));
    return pArg1;
}
