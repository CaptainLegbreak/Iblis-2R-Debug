// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C95780;
struct Object_143C95780
{
    char _unk0x00[0x28];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144BC2690(void*);   // 0x0000000144BC2690

// 0x0000000143C95780
void sub_0000000143C95780(Object_143C95780* pArg1, Object_143C95780* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)40, pArg1);
        sub_0000000144BC2690(pLocal1);
    }
}
