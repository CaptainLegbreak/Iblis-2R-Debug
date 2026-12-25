// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145273030;
struct Object_14527D310;
struct Object_14527D310
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    Object_145273030* p20;                  // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                      // 0xB0
};

extern char g_00000001493B7C38[];   // 0x00000001493B7C38
extern char g_00000001493B7C90[];   // 0x00000001493B7C90
void sub_00000001451B5EE0(void*);   // 0x00000001451B5EE0
int sub_0000000145273030(Object_145273030*, void*);   // 0x0000000145273030
void sub_00000001452819F0(void*);   // 0x00000001452819F0
void sub_0000000145281FB0(void*);   // 0x0000000145281FB0
void sub_0000000145281FD0(void*);   // 0x0000000145281FD0
void sub_0000000145281FF0(void*);   // 0x0000000145281FF0

// 0x000000014527D310
void sub_000000014527D310(Object_14527D310* pArg1)
{
    pArg1->p00 = g_00000001493B7C38;
    pArg1->p08 = g_00000001493B7C90;
    Object_145273030* pLocal1 = pArg1->p20;
    sub_0000000145273030(pLocal1, pArg1 ? &pArg1->p08 : nullptr);
    sub_00000001451B5EE0(&pArg1->nB0);
    sub_00000001452819F0(&pArg1->n70);
    sub_0000000145281FB0(&pArg1->n28);
    sub_0000000145281FF0(&pArg1->p08);
    sub_0000000145281FD0(pArg1);
}
