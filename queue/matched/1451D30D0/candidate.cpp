// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D30D0;
struct Object_1451D30D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
};

extern char g_000000014939A9D0[];   // 0x000000014939A9D0
extern char g_000000014939AA48[];   // 0x000000014939AA48
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void sub_0000000145193B10(void*);   // 0x0000000145193B10
void sub_00000001451D2F30(void*);   // 0x00000001451D2F30
void sub_00000001451D3090(void*);   // 0x00000001451D3090

// 0x00000001451D30D0
void sub_00000001451D30D0(Object_1451D30D0* pArg1)
{
    pArg1->p00 = g_000000014939A9D0;
    pArg1->p08 = g_000000014939AA48;
    FreeBuffer(*(Buffer*)(&pArg1->nE0));
    sub_00000001403871B0(&pArg1->nC0);
    sub_000000014517B5E0(&pArg1->nB0);
    FreeBuffer(*(Buffer*)(&pArg1->n88));
    sub_0000000140356920(&pArg1->n48);
    sub_0000000140356920(&pArg1->n20);
    sub_00000001451D2F30(&pArg1->n10);
    sub_00000001451D3090(&pArg1->p08);
    sub_0000000145193B10(pArg1);
}
