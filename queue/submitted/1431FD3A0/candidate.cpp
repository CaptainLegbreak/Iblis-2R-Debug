// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_1431FD3A0;
struct Object_1431FD3A0
{
    Object_1431FD090* p00;                  // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x8];
    void* p58;                              // 0x58
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_00000001431FD4C0(void*);   // 0x00000001431FD4C0

// 0x00000001431FD3A0
void sub_00000001431FD3A0(Object_1431FD3A0* pArg1)
{
    Object_1431FD090* pLocal1 = pArg1->p00;
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p20);
        pArg1->p20 = nullptr;
    } while (0);
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p28);
        pArg1->p28 = nullptr;
    } while (0);
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p30);
        pArg1->p30 = nullptr;
    } while (0);
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p40);
        pArg1->p40 = nullptr;
    } while (0);
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p58);
        pArg1->p58 = nullptr;
    } while (0);
    pArg1->p48 = nullptr;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    sub_00000001431FD4C0(pArg1);
}
