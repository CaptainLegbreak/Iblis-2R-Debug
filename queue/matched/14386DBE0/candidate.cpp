// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14386DBE0;
struct Object_14386DBE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
};

extern char g_0000000148345528[];   // 0x0000000148345528
void sub_0000000143918DC0(void*);   // 0x0000000143918DC0
void sub_0000000143918E40(void*);   // 0x0000000143918E40
void sub_0000000143918F40(void*);   // 0x0000000143918F40

// 0x000000014386DBE0
void sub_000000014386DBE0(Object_14386DBE0* pArg1)
{
    pArg1->p00 = g_0000000148345528;
    sub_0000000143918DC0(&pArg1->n78);
    sub_0000000143918F40(&pArg1->n58);
    sub_0000000143918E40(&pArg1->n38);
}
