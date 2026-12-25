// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C32E0;
struct Object_1448C32E0
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};

void* sub_00000001448F7780(void*);   // 0x00000001448F7780
void* sub_0000000144928500(void*, void*, void*);   // 0x0000000144928500

// 0x00000001448C32E0
void* sub_00000001448C32E0(Object_1448C32E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n450;
    sub_0000000144928500(pLocal1, pArg2, sub_00000001448F7780(pArg3));
    return pArg2;
}
