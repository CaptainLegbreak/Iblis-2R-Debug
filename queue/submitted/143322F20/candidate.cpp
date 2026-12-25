// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143322F20;
struct Object_143322F20
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                     // 0x120
};

void sub_00000001432E8000(void*);   // 0x00000001432E8000
void sub_0000000143322DE0(void*);   // 0x0000000143322DE0
void sub_0000000143322E40(void*);   // 0x0000000143322E40
void sub_0000000143322FA0(void*);   // 0x0000000143322FA0
void sub_0000000143322FC0(void*);   // 0x0000000143322FC0

// 0x0000000143322F20
void sub_0000000143322F20(Object_143322F20* pArg1)
{
    sub_0000000143322DE0(&pArg1->n120);
    sub_0000000143322FC0(&pArg1->n100);
    sub_0000000143322E40(&pArg1->nC0);
    sub_0000000143322FA0(&pArg1->n98);
    sub_00000001432E8000(pArg1);
}
