// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141983BA0;
struct Object_141983BA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_0000000141983FE0(void*);   // 0x0000000141983FE0
void sub_0000000143829430(void*, int);   // 0x0000000143829430

// 0x0000000141983BA0
void sub_0000000141983BA0(Object_141983BA0* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2 || !pArg3)
        return;
    if (pArg1->n08 & 1)
        sub_0000000141983FE0(pArg1);
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    sub_0000000143829430(pArg1, 0x44D);
}
