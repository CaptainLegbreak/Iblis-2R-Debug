// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB4670;
struct Object_143EB4670_1;
struct Object_143EB4670_1
{
    char _unk0x00[0x20];
};
struct Object_143EB4670
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_0000000143EB4160(void*, void*);   // 0x0000000143EB4160
void* sub_0000000143EB47B0(void*, void*);   // 0x0000000143EB47B0
void* sub_0000000143EB4F20(void*, void*);   // 0x0000000143EB4F20
void sub_0000000143EB52F0(void*);   // 0x0000000143EB52F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EB4670
void* sub_0000000143EB4670(Object_143EB4670* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143EB47B0(pArg1, pArg3);
    sub_0000000143EB52F0(pArg1);
    Object_143EB4670_1* pLocal1 = (Object_143EB4670_1*)sub_0000000143EB4F20(pArg1, pArg2);
    sub_0000000143EB4160(pLocal1, &pLocal1[(long long)pArg2]);
    pArg1->p08 = pArg2;
    return pArg1;
}
