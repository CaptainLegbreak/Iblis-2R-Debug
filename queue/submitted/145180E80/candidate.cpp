// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127C90;
struct Object_145180E80;
struct Object_145180E80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x38];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
};

extern char g_0000000149394360[];   // 0x0000000149394360
extern char g_0000000149394370[];   // 0x0000000149394370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450CAC00(void*);   // 0x00000001450CAC00
void sub_00000001450CAC50(void*);   // 0x00000001450CAC50
void sub_00000001450CB060(void*);   // 0x00000001450CB060
void sub_0000000145127C90(Object_145127C90*);   // 0x0000000145127C90
void sub_0000000145127D20(void*);   // 0x0000000145127D20
void sub_00000001451822B0(void*);   // 0x00000001451822B0
void sub_00000001451822F0(void*);   // 0x00000001451822F0
void sub_0000000145182330(void*);   // 0x0000000145182330

// 0x0000000145180E80
void sub_0000000145180E80(Object_145180E80* pArg1)
{
    pArg1->p00 = g_0000000149394360;
    pArg1->p08 = g_0000000149394370;
    sub_0000000145127D20(&pArg1->p08);
    sub_00000001451822F0(&pArg1->nD0);
    sub_00000001451822B0(&pArg1->nC0);
    sub_00000001450CAC50(&pArg1->nB0);
    sub_00000001450CAC00(&pArg1->nA0);
    sub_00000001450CB060(&pArg1->n90);
    sub_00000001450CB060(&pArg1->n80);
    sub_00000001450CB060(&pArg1->n70);
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    sub_0000000145127C90((Object_145127C90*)(&pArg1->p08));
    sub_0000000145182330(pArg1);
}
