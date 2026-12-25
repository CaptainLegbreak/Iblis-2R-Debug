// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928B40;
struct Object_143929E30;
struct sub_0000000143858C90_Lock;
struct Object_143928B40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    void* pB8;                              // 0xB8
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                      // 0xC8
};

sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock*);   // 0x0000000143858C90
void* sub_0000000143929E30(Object_143929E30*);   // 0x0000000143929E30
void* sub_0000000143929E70(void*);   // 0x0000000143929E70
void sub_000000014395F6F0(void*, int);   // 0x000000014395F6F0

// 0x0000000143928B40
void* sub_0000000143928B40(Object_143928B40* pArg1)
{
    sub_000000014395F6F0(&pArg1->n00, 0);
    sub_0000000143858C90((sub_0000000143858C90_Lock*)(&pArg1->n10));
    sub_0000000143929E30((Object_143929E30*)(&pArg1->n40));
    pArg1->p58 = nullptr;
    sub_000000014395F6F0(&pArg1->n60, 0);
    sub_0000000143858C90((sub_0000000143858C90_Lock*)(&pArg1->n70));
    sub_0000000143929E70(&pArg1->nA0);
    pArg1->pB8 = nullptr;
    pArg1->nC0 = 0;
    sub_0000000143858C90((sub_0000000143858C90_Lock*)(&pArg1->nC8));
    return pArg1;
}
