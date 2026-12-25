// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DDE90;
struct Object_1432DDE90
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_00000001432E4AA0(void*, void*);   // 0x00000001432E4AA0

// 0x00000001432DDE90
void sub_00000001432DDE90(Object_1432DDE90* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    if (pLocal1)
        sub_00000001432E4AA0(pArg1->p10, pLocal1);
}
