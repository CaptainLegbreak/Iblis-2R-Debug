// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B8BBF0;
struct Object_140B8BBF0_1;
struct Object_140B8BBF0_1
{
    char _unk0x00[0x18];
    Object_140B8BBF0* p18;                  // 0x18
};
struct Object_140B8BBF0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};

void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B8BBF0
void sub_0000000140B8BBF0(Object_140B8BBF0_1* pArg1)
{
    Object_140B8BBF0* pLocal1 = pArg1->p18;
    int nLocal2 = pLocal1->nB0 - 2;
    int nLocal3 = pLocal1->nB4 - 4;
    int nLocal4 = pLocal1->nB0 - 2;
    int nLocal5 = pLocal1->nB4 - 3;
    sub_0000000140B815D0(&pLocal1->n58, nLocal2, nLocal3, (void*)0x400, 0);
    sub_0000000140B815D0(&pLocal1->n58, nLocal4, nLocal5, (void*)0x400, 0);
}
