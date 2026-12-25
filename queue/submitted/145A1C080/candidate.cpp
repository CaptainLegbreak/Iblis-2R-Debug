// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145A1C080;
struct Object_145A1C080
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                     // 0x100
};

extern char g_000000014954AFC8[];   // 0x000000014954AFC8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143C22AE0(void*);   // 0x0000000143C22AE0
void sub_0000000145690FC0(void*);   // 0x0000000145690FC0
void* sub_0000000145A1DEA0(void*);   // 0x0000000145A1DEA0

// 0x0000000145A1C080
void sub_0000000145A1C080(Object_145A1C080* pArg1)
{
    pArg1->p00 = g_000000014954AFC8;
    sub_0000000145A1DEA0(pArg1);
    sub_0000000143C22AE0(&pArg1->n100);
    sub_0000000143C22AE0(&pArg1->nD8);
    sub_0000000143C22AE0(&pArg1->nC0);
    sub_0000000143C22AE0(&pArg1->nA8);
    sub_0000000143C22AE0(&pArg1->n80);
    sub_0000000143C22AE0(&pArg1->n68);
    FreeBuffer(*(Buffer*)(&pArg1->n08));
    sub_0000000145690FC0(pArg1);
}
