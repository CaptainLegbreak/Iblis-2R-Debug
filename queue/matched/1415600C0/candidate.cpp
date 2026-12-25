// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415600C0;
struct Object_1415600C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void* sub_00000001415605D0(void*, void*);   // 0x00000001415605D0
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0

// 0x00000001415600C0
void* sub_00000001415600C0(Object_1415600C0* pArg1, void* pArg2, void* pArg3)
{
    Object_1415600C0* pLocal1 = pArg1;
    sub_00000001415605D0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n10;
    sub_00000001403AAC50(pLocal2, pArg2);
    sub_0000000141560CB0(pArg3);
    return pArg1;
}
