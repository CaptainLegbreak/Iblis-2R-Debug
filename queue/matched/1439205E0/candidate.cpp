// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439205E0;
struct Object_1439205E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000143883180(void*);   // 0x0000000143883180
void* sub_00000001439163A0(void*, void*, void*);   // 0x00000001439163A0
// iblis: differs its result is used here

// 0x00000001439205E0
void* sub_00000001439205E0(Object_1439205E0* pArg1, void* pArg2)
{
    Object_1439205E0* pLocal1 = pArg1;
    sub_00000001439163A0(pArg2, pLocal1->p08, sub_0000000143883180(pLocal1));
    return pArg2;
}
