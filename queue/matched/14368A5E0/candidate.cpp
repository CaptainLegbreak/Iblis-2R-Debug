// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14368A5E0)(void*);
struct Object_143685B20;
struct Object_14368A5E0;
struct Object_14368A5E0
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
    char _unk0xA0[0x18];
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    char _unk0xD0[0x18];
    void* pE8;                              // 0xE8
    char _unk0xF0[0x20];
    void* p110;                             // 0x110
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    char _unk0x128[0x20];
    void* p148;                             // 0x148
    void* p150;                             // 0x150
    char _unk0x158[0x40];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    void* p1B0;                             // 0x1B0
    char _unk0x1B8[0x120];
    void* p2D8;                             // 0x2D8
    unsigned char n2E0;                     // 0x2E0
    char _unk0x2E1[0x5F];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x137];
    unsigned char n478;                     // 0x478
    char _unk0x479[0x237];
    unsigned char n6B0;                     // 0x6B0
    char _unk0x6B1[0x10F];
    void* p7C0;                             // 0x7C0
    char _unk0x7C8[0x8];
    void* p7D0;                             // 0x7D0
    void* p7D8;                             // 0x7D8
};

extern Fn_14368A5E0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_000000014367E850(void*);   // 0x000000014367E850
void sub_0000000143685B20(Object_143685B20*);   // 0x0000000143685B20
void sub_000000014368A4D0(void*);   // 0x000000014368A4D0
void sub_000000014368ABD0(void*);   // 0x000000014368ABD0
void sub_00000001436A8AA0(void*, void*);   // 0x00000001436A8AA0

// 0x000000014368A5E0
void sub_000000014368A5E0(Object_14368A5E0* pArg1)
{
    do
    {
    } while (0);
    sub_000000014368A4D0(&pArg1->p98);
    sub_000000014368A4D0(&pArg1->pC8);
    sub_000000014368A4D0(&pArg1->p120);
    sub_000000014368A4D0(&pArg1->pE8);
    do
    {
        gpfn_00000001418A86E8(pArg1->p148);
        pArg1->p148 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p110);
        pArg1->p110 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p150);
        pArg1->p150 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p118);
        pArg1->p118 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p120);
        pArg1->p120 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->pE8);
        pArg1->pE8 = nullptr;
    } while (0);
    sub_0000000143685B20((Object_143685B20*)(&pArg1->n340));
    do
    {
        gpfn_00000001418A86E8(pArg1->p198);
        pArg1->p198 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p1A0);
        pArg1->p1A0 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p1B0);
        pArg1->p1B0 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p1A8);
        pArg1->p1A8 = nullptr;
    } while (0);
    sub_000000014367E850(&pArg1->n6B0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p98);
        pArg1->p98 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->pC8);
        pArg1->pC8 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->pB8);
        pArg1->pB8 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->pC0);
        pArg1->pC0 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p7C0);
        pArg1->p7C0 = nullptr;
    } while (0);
    sub_000000014368ABD0(pArg1);
    sub_00000001436A8AA0(&pArg1->n478, nullptr);
    do
    {
        gpfn_00000001418A86E8(pArg1->p7D8);
        pArg1->p7D8 = nullptr;
    } while (0);
    sub_0000000143685B20((Object_143685B20*)(&pArg1->n2E0));
    do
    {
        gpfn_00000001418A86E8(pArg1->p7D0);
        pArg1->p7D0 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p2D8);
        pArg1->p2D8 = nullptr;
    } while (0);
    gpfn_00000001418A86E8(pArg1);
}
