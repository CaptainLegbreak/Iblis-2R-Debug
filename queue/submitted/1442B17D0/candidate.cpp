// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442B17D0)(void*, void*);
struct Object_1442B17D0;
struct Object_1442B17D0_1;
struct Object_1442B17D0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    Fn_1442B17D0 p38;                       // 0x38
};
struct Object_1442B17D0
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    void* p28;                              // 0x28
    char _unk0x30[0xA0];
};

// 0x00000001442B17D0
void sub_00000001442B17D0(int nArg1, Object_1442B17D0* pArg2, Object_1442B17D0_1* pArg3)
{
    if (nArg1 >= 0 && pArg2[nArg1].n00 > 0)
    {
        --pArg2[nArg1].n00;
        if (pArg2[nArg1].n00 == 0 && pArg2[nArg1].p28)
            pArg3->p38(pArg3->p28, &pArg2[nArg1].n18);
    }
}
