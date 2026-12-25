// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA2680;
struct Object_142FA2680
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_0000000142F9DFE0(void*, void*);   // 0x0000000142F9DFE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142FA0050(void*);   // 0x0000000142FA0050
void sub_0000000142FA0370(void*, void*, void*);   // 0x0000000142FA0370

// 0x0000000142FA2680
void sub_0000000142FA2680(Object_142FA2680* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142FA0050(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    void* pLocal3 = sub_0000000140352D60(pArg2);
    sub_0000000142F9DFE0(pLocal2, pLocal3);
    sub_0000000142FA0370(pArg1, pLocal1, pArg1->p08);
}
