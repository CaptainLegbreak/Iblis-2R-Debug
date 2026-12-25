// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C2FA0;
struct Object_1448C2FA0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

void* sub_00000001448F7830(void*);   // 0x00000001448F7830
void* sub_0000000144928F50(void*, void*, void*);   // 0x0000000144928F50

// 0x00000001448C2FA0
void* sub_00000001448C2FA0(Object_1448C2FA0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n180;
    sub_0000000144928F50(pLocal1, pArg2, sub_00000001448F7830(pArg3));
    return pArg2;
}
