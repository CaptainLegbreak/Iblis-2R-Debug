// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C2FF0;
struct Object_1448C2FF0
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                     // 0x1D0
};

void* sub_00000001448F77A0(void*);   // 0x00000001448F77A0
void* sub_00000001449286E0(void*, void*, void*);   // 0x00000001449286E0

// 0x00000001448C2FF0
void* sub_00000001448C2FF0(Object_1448C2FF0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n1D0;
    sub_00000001449286E0(pLocal1, pArg2, sub_00000001448F77A0(pArg3));
    return pArg2;
}
