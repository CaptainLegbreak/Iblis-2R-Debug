// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C3090;
struct Object_1448C3090
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};

void* sub_00000001448F77B0(void*);   // 0x00000001448F77B0
void* sub_00000001449287D0(void*, void*, void*);   // 0x00000001449287D0

// 0x00000001448C3090
void* sub_00000001448C3090(Object_1448C3090* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n270;
    sub_00000001449287D0(pLocal1, pArg2, sub_00000001448F77B0(pArg3));
    return pArg2;
}
