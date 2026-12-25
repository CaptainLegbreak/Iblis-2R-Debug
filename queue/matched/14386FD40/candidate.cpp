// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14386FD40;
struct Object_14386FD40
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
};

extern char g_0000000148345570[];   // 0x0000000148345570
void sub_0000000143918DC0(void*);   // 0x0000000143918DC0
void sub_0000000143918EC0(void*);   // 0x0000000143918EC0
void sub_0000000143918F40(void*);   // 0x0000000143918F40

// 0x000000014386FD40
void sub_000000014386FD40(Object_14386FD40* pArg1)
{
    pArg1->p00 = g_0000000148345570;
    sub_0000000143918DC0(&pArg1->n68);
    sub_0000000143918F40(&pArg1->n48);
    sub_0000000143918EC0(&pArg1->n28);
}
