// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_14320D3C0;
struct Object_14320D3C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_1431FD090* p10;                  // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    char _unk0x30[0x200];
    int n230;                               // 0x230
    char _unk0x234[0x4];
    void* p238;                             // 0x238
    char _unk0x240[0x28];
    int n268;                               // 0x268
    int n26C;                               // 0x26C
    void* p270;                             // 0x270
    short n278;                             // 0x278
    short n27A;                             // 0x27A
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x000000014320D3C0
void sub_000000014320D3C0(Object_14320D3C0* pArg1)
{
    Object_1431FD090* pLocal1 = pArg1->p10;
    pArg1->n278 = 0;
    pArg1->n27A = 0;
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p28);
        pArg1->p28 = nullptr;
    } while (0);
    pArg1->n20 = 0;
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p270);
        pArg1->p270 = nullptr;
    } while (0);
    pArg1->n26C = 0;
    pArg1->n268 = 0;
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p238);
        pArg1->p238 = nullptr;
    } while (0);
    pArg1->n230 = 0;
    pArg1->p08 = nullptr;
    pArg1->p00 = nullptr;
    do
    {
        sub_00000001431FD090(pLocal1, pArg1);
        pArg1 = nullptr;
    } while (0);
}
