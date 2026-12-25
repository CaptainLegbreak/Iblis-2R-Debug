// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C2EB0;
struct Object_1448C2EB0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_00000001448F7740(void*);   // 0x00000001448F7740
void* sub_0000000144928230(void*, void*, void*);   // 0x0000000144928230

// 0x00000001448C2EB0
void* sub_00000001448C2EB0(Object_1448C2EB0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n90;
    sub_0000000144928230(pLocal1, pArg2, sub_00000001448F7740(pArg3));
    return pArg2;
}
