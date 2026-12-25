// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A58F90;
struct Object_145A58F90
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                      // 0x80
};

extern char g_0000000149552512[];   // 0x0000000149552512
extern char g_0000000149552513[];   // 0x0000000149552513
void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void* sub_0000000143935050(void*, void*);   // 0x0000000143935050
void sub_0000000145A59050(void*, void*);   // 0x0000000145A59050
void sub_0000000145A59D60(void*, void*);   // 0x0000000145A59D60
void sub_0000000145A59E50(void*, void*);   // 0x0000000145A59E50

// 0x0000000145A58F90
void* sub_0000000145A58F90(Object_145A58F90* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    sub_0000000143935050(&pArg1->n28, g_0000000149552512);
    pArg1->n80 = 0;
    sub_0000000143935050(&pArg1->n50, g_0000000149552513);
    sub_0000000145A59D60(pArg1, pArg3);
    sub_0000000145A59050(pArg1, pArg3);
    sub_0000000145A59E50(pArg1, pArg3);
    sub_00000001408859B0(pArg2, &pArg1->n28);
    nLocal1 |= 1;
    return pArg2;
}
