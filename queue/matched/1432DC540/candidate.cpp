// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DC540;
struct Object_1432DC540
{
    void* p00;                              // 0x00
    char _unk0x08[0x208];
    unsigned char n210;                     // 0x210
};

extern char g_000000014819E178[];   // 0x000000014819E178
void sub_0000000142C9E0C0(void*);   // 0x0000000142C9E0C0
void sub_0000000143280280(void*);   // 0x0000000143280280
void sub_00000001432DC970(void*);   // 0x00000001432DC970
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432DC540
void sub_00000001432DC540(Object_1432DC540* pArg1)
{
    pArg1->p00 = g_000000014819E178;
    sub_00000001432DC970(pArg1);
    sub_0000000142C9E0C0(&pArg1->n210);
    sub_0000000143280280(pArg1);
}
