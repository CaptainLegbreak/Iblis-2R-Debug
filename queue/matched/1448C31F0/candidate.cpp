// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C31F0;
struct Object_1448C31F0
{
    char _unk0x00[0x360];
    unsigned char n360;                     // 0x360
};

void* sub_00000001448F77D0(void*);   // 0x00000001448F77D0
void* sub_00000001449289B0(void*, void*, void*);   // 0x00000001449289B0

// 0x00000001448C31F0
void* sub_00000001448C31F0(Object_1448C31F0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n360;
    sub_00000001449289B0(pLocal1, pArg2, sub_00000001448F77D0(pArg3));
    return pArg2;
}
