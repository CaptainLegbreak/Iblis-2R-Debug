// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452A57C0;
struct Object_1452A57C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x47];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
};

extern char g_00000001493BC370[];   // 0x00000001493BC370
extern char g_00000001493BC3B8[];   // 0x00000001493BC3B8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143CAD040(void*);   // 0x0000000143CAD040
void sub_000000014529E710(void*);   // 0x000000014529E710
void sub_00000001452A93B0(void*);   // 0x00000001452A93B0
void sub_00000001452A93D0(void*);   // 0x00000001452A93D0
void sub_000000014557F3A0(void*);   // 0x000000014557F3A0

// 0x00000001452A57C0
void sub_00000001452A57C0(Object_1452A57C0* pArg1)
{
    pArg1->p00 = g_00000001493BC370;
    pArg1->p08 = g_00000001493BC3B8;
    sub_000000014529E710(&pArg1->nE0);
    FreeBuffer(*(Buffer*)(&pArg1->nB8));
    sub_00000001452A93B0(&pArg1->n70);
    sub_00000001452A93D0(&pArg1->n38);
    sub_000000014557F3A0(&pArg1->p08);
    sub_0000000143CAD040(pArg1);
}
