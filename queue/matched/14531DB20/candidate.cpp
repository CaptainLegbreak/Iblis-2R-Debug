// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531DB20;
struct Object_14531DB20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
};

extern char g_00000001493CFA40[];   // 0x00000001493CFA40
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_000000014524F220(void*);   // 0x000000014524F220
void sub_00000001453230C0(void*);   // 0x00000001453230C0
void sub_0000000145323140(void*);   // 0x0000000145323140
void sub_00000001453260F0(void*);   // 0x00000001453260F0
void sub_0000000145326140(void*, void*);   // 0x0000000145326140

// 0x000000014531DB20
void sub_000000014531DB20(Object_14531DB20* pArg1)
{
    pArg1->p00 = g_00000001493CFA40;
    void* pLocal1 = &pArg1->nA0;
    sub_0000000145326140(pLocal1, nullptr);
    sub_00000001453260F0(&pArg1->n08);
    sub_00000001453230C0(&pArg1->nA0);
    sub_0000000145323140(&pArg1->n78);
    sub_0000000140356920(&pArg1->n50);
    sub_0000000140C8B890(&pArg1->n28);
    sub_000000014524F220(&pArg1->n08);
}
