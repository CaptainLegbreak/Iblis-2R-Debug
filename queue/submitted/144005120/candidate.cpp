// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144005120;
struct Object_144005120_1;
struct Object_144005120_2;
struct Object_144005120_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_144005120_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_144005120
{
    void* _unk0x00[3];
};

extern char g_000000014B84D508[];   // 0x000000014B84D508
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
bool sub_000000014400BA80(void*, void*);   // 0x000000014400BA80
void* sub_000000014400BB30(void*);   // 0x000000014400BB30
void* sub_000000014400E3C0(void*, void*);   // 0x000000014400E3C0
void* sub_000000014400E400(void*, void*, void*);   // 0x000000014400E400

// 0x0000000144005120
bool sub_0000000144005120(void* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    Object_144005120 tLocal2;
    sub_0000000140384160(&tLocal2, pArg1);
    void* pLocal3;
    sub_000000014400E400(g_000000014B84D508, &pLocal3, &tLocal2);
    void* pLocal4 = &pLocal3;
    void* pLocal5;
    if (sub_000000014400BA80(pLocal4, sub_000000014400E3C0(g_000000014B84D508, &pLocal5)))
        bLocal1 = sub_0000000140388CA0(((Object_144005120_1*)sub_000000014400BB30(pLocal4))->n30) >= sub_0000000140388CA0(1) && sub_0000000140388CA0(((Object_144005120_2*)sub_000000014400BB30(pLocal4))->n30) <= sub_0000000140388CA0(nArg2);
    return bLocal1;
}
