// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145295810;
struct Object_145295810
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};

extern char g_00000001493BA970[];   // 0x00000001493BA970
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_00000001450C9FD0(void*);   // 0x00000001450C9FD0
void sub_000000014529E710(void*);   // 0x000000014529E710
void sub_000000014529E760(void*);   // 0x000000014529E760
void sub_000000014529E780(void*);   // 0x000000014529E780

// 0x0000000145295810
void sub_0000000145295810(Object_145295810* pArg1)
{
    pArg1->p00 = g_00000001493BA970;
    sub_0000000140356920(&pArg1->nC0);
    sub_00000001450C9FD0(&pArg1->nB0);
    FreeBuffer(*(Buffer*)(&pArg1->n88));
    sub_000000014529E710(&pArg1->n60);
    sub_000000014529E760(&pArg1->n20);
    sub_000000014529E780(pArg1);
}
