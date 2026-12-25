// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337E4D0;
struct Object_14337E4D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                      // 0x58
};

extern char g_00000001481AAC70[];   // 0x00000001481AAC70
void sub_00000001432801E0(void*);   // 0x00000001432801E0
void sub_000000014337FD60(void*);   // 0x000000014337FD60
void sub_000000014338D5B0(void*);   // 0x000000014338D5B0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x000000014337E4D0
void sub_000000014337E4D0(Object_14337E4D0* pArg1)
{
    pArg1->p00 = g_00000001481AAC70;
    sub_000000014338D5B0(pArg1);
    sub_000000014378F680(&pArg1->n28);
    sub_000000014337FD60(&pArg1->n58);
    sub_00000001432801E0(pArg1);
}
