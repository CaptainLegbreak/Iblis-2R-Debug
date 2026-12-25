// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141545C00;
struct Object_141545C00_1;
struct Object_141545C00_1
{
    void* p00;                              // 0x00
    char _unk0x08[0xD8];
    unsigned char nE0;                      // 0xE0
};
struct Object_141545C00
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
};

void* sub_0000000141549D30(void*);   // 0x0000000141549D30
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014154B7D0(void*);   // 0x000000014154B7D0
void sub_00000001417D5480(void*, void*);   // 0x00000001417D5480

// 0x0000000141545C00
void sub_0000000141545C00(Object_141545C00_1* pArg1)
{
    Object_141545C00 tLocal1;
    sub_0000000141549D30(&tLocal1);
    tLocal1.p40 = sub_000000014154B7D0(&pArg1->nE0);
    sub_00000001417D5480(pArg1->p00, &tLocal1);
}
