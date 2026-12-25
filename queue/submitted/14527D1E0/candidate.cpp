// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145272FF0;
struct Object_14527D1E0;
struct Object_14527D1E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_145272FF0* p20;                  // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
};

extern char g_00000001493B7C38[];   // 0x00000001493B7C38
extern char g_00000001493B7C90[];   // 0x00000001493B7C90
void* sub_000000014060EB30();   // 0x000000014060EB30
void* sub_00000001451B4E40(void*);   // 0x00000001451B4E40
void* sub_0000000145272FF0(Object_145272FF0*, void*);   // 0x0000000145272FF0
void* sub_0000000145280730(void*);   // 0x0000000145280730
void* sub_0000000145281520(void*);   // 0x0000000145281520
void* sub_0000000145281560(void*);   // 0x0000000145281560
void* sub_0000000145281580(void*);   // 0x0000000145281580

// 0x000000014527D1E0
void* sub_000000014527D1E0(Object_14527D1E0* pArg1, void* pArg2, void* pArg3, Object_145272FF0* pArg4)
{
    sub_0000000145281560(pArg1);
    sub_0000000145281580(&pArg1->p08);
    pArg1->p00 = g_00000001493B7C38;
    pArg1->p08 = g_00000001493B7C90;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    pArg1->p20 = pArg4;
    sub_0000000145281520(&pArg1->n28);
    pArg1->n60 = 0;
    pArg1->p68 = sub_000000014060EB30();
    sub_0000000145280730(&pArg1->n70);
    pArg1->pA8 = nullptr;
    sub_00000001451B4E40(&pArg1->nB0);
    Object_145272FF0* pLocal1 = pArg1->p20;
    sub_0000000145272FF0(pLocal1, pArg1 ? &pArg1->p08 : nullptr);
    return pArg1;
}
