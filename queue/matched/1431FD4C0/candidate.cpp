// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD4C0;
struct Object_1431FD4C0_1;
struct Object_1431FD4C0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x47];
    unsigned char n60;                      // 0x60
};
struct Object_1431FD4C0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x34];
    int n38;                                // 0x38
    char _unk0x3C[0xC];
};

// 0x00000001431FD4C0
void sub_00000001431FD4C0(Object_1431FD4C0_1* pArg1)
{
    Object_1431FD4C0* pLocal1 = (Object_1431FD4C0*)(&pArg1->n18);
    Object_1431FD4C0* pLocal2 = (Object_1431FD4C0*)(&pArg1->n60);
    pLocal1->n02 = 0;
    pLocal1->n00 = 0;
    pLocal1->n38 = 0;
    *pLocal2 = *pLocal1;
}
