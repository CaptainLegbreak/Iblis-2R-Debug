// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341ECD0;
struct Object_14341ECD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
};

extern char g_00000001481D84B8[];   // 0x00000001481D84B8
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_000000014341EF20(void*, void*);   // 0x000000014341EF20
void sub_00000001434205B0(void*);   // 0x00000001434205B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143421600(void*, void*);   // 0x0000000143421600

// 0x000000014341ECD0
void* sub_000000014341ECD0(Object_14341ECD0* pArg1, void* pArg2)
{
    sub_0000000143421600(pArg1, pArg2);
    pArg1->p00 = g_00000001481D84B8;
    sub_0000000140C5D660(&pArg1->n28);
    sub_00000001434205B0(pArg1);
    sub_000000014341EF20(pArg1, pArg2);
    return pArg1;
}
