// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C33D0;
struct Object_1448C33D0
{
    char _unk0x00[0x540];
    unsigned char n540;                     // 0x540
};

void* sub_00000001448F77E0(void*);   // 0x00000001448F77E0
void* sub_0000000144928AA0(void*, void*, void*);   // 0x0000000144928AA0

// 0x00000001448C33D0
void* sub_00000001448C33D0(Object_1448C33D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n540;
    sub_0000000144928AA0(pLocal1, pArg2, sub_00000001448F77E0(pArg3));
    return pArg2;
}
