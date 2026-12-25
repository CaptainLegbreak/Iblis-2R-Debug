// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB4710;
struct Object_143EB4710_1;
struct Object_143EB4710_1
{
    char _unk0x00[0x38];
};
struct Object_143EB4710
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_0000000143EB41D0(void*, void*);   // 0x0000000143EB41D0
void* sub_0000000143EB47F0(void*, void*);   // 0x0000000143EB47F0
void* sub_0000000143EB4FE0(void*, void*);   // 0x0000000143EB4FE0
void sub_0000000143EB5370(void*);   // 0x0000000143EB5370

// 0x0000000143EB4710
void* sub_0000000143EB4710(Object_143EB4710* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143EB47F0(pArg1, pArg3);
    sub_0000000143EB5370(pArg1);
    Object_143EB4710_1* pLocal1 = (Object_143EB4710_1*)sub_0000000143EB4FE0(pArg1, pArg2);
    sub_0000000143EB41D0(pLocal1, &pLocal1[(long long)pArg2]);
    pArg1->p08 = pArg2;
    return pArg1;
}
