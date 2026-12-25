// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C95BE0;
struct Object_143C95BE0_1;
struct Object_143C95BE0_1
{
    char _unk0x00[0x208];
};
struct Object_143C95BE0
{
    char _unk0x00[0x208];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C6A420(void*, void*);   // 0x0000000143C6A420
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C95CA0(void*);   // 0x0000000143C95CA0
void* sub_0000000143C96FF0(void*);   // 0x0000000143C96FF0

// 0x0000000143C95BE0
void* sub_0000000143C95BE0(Object_143C95BE0_1* pArg1, Object_143C95BE0_1* pArg2, Object_143C95BE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)520, sub_0000000143C95CA0(pArg3));
        void* pLocal2 = sub_0000000143C96FF0(pArg1);
        sub_0000000143C6A420(pLocal1, pLocal2);
    }
    return pArg3;
}
