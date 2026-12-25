// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14155D3C0;
struct Object_14155D3C0_1;
struct Object_14155D3C0_2;
struct Object_141560470;
struct Object_14155D3C0_2
{
    void* _unk0x00[5];
};
struct Object_14155D3C0_1
{
    void* _unk0x00[2];
};
struct Object_14155D3C0
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145F91E21;   // 0x0000000145F91E21
extern unsigned char g_0000000145F91E22;   // 0x0000000145F91E22
extern char g_0000000145F928C8[];   // 0x0000000145F928C8
extern char g_000000014AADF320[];   // 0x000000014AADF320
extern char g_000000014AADF330[];   // 0x000000014AADF330
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141560140(void*, void*, void*, unsigned char);   // 0x0000000141560140
void* sub_0000000141560400(void*, void*);   // 0x0000000141560400
void* sub_0000000141560470(Object_141560470*, unsigned char);   // 0x0000000141560470
void* sub_00000001415605D0(void*, void*);   // 0x00000001415605D0
void sub_0000000141560B90(void*);   // 0x0000000141560B90
bool sub_00000001415624B0(void*);   // 0x00000001415624B0

// 0x000000014155D3C0
void* TryGetSoundEngine(Object_141560470* pArg1)
{
    Object_14155D3C0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F928C8, 1);
    if (sub_00000001415624B0(g_000000014AADF330))
    {
        unsigned char nLocal2 = g_0000000145F91E21;
        Object_14155D3C0_1 tLocal3;
        Object_14155D3C0_1* pLocal4 = &tLocal3;
        void* pLocal5 = sub_00000001415605D0(pLocal4, g_000000014AADF320);
        Object_14155D3C0_2 tLocal6;
        sub_0000000141560400(pArg1, sub_0000000141560140(&tLocal6, g_000000014AADF330, pLocal5, nLocal2));
        sub_0000000141560B90(&tLocal6);
        sub_000000014033AAB0(&tLocal1);
        return pArg1;
    }
    sub_0000000141560470(pArg1, g_0000000145F91E22);
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
