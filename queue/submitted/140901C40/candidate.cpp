// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140901C40;
struct Object_140901C40
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void* sub_00000001409017B0(void*);   // 0x00000001409017B0

// 0x0000000140901C40
void* sub_0000000140901C40(Object_140901C40* pArg1, void* pArg2)
{
    sub_00000001409017B0(pArg1);
    pArg1->p30 = pArg2;
    return pArg1;
}
