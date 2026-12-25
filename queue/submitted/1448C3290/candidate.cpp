// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C3290;
struct Object_1448C3290
{
    char _unk0x00[0x400];
    unsigned char n400;                     // 0x400
};

void* sub_00000001448F77F0(void*);   // 0x00000001448F77F0
void* sub_0000000144928B90(void*, void*, void*);   // 0x0000000144928B90

// 0x00000001448C3290
void* sub_00000001448C3290(Object_1448C3290* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n400;
    sub_0000000144928B90(pLocal1, pArg2, sub_00000001448F77F0(pArg3));
    return pArg2;
}
