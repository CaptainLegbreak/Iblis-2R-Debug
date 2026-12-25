// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433543A0;
struct Object_1433543A0_1;
struct Object_1433543A0_1
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};
struct Object_1433543A0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_00000001433A2A40(void*, void*);   // 0x00000001433A2A40

// 0x00000001433543A0
void sub_00000001433543A0(Object_1433543A0_1* pArg1, Object_1433543A0* pArg2)
{
    pArg2->p30 = nullptr;
    sub_00000001433A2A40(&pArg1->nE8, pArg2);
}
