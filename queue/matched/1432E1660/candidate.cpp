// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E1660;
struct Object_1432E1660
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
};

extern char g_000000014819ED20[];   // 0x000000014819ED20
extern char g_000000014819ED30[];   // 0x000000014819ED30
void* sub_000000014327E650(void*, void*);   // 0x000000014327E650

// 0x00000001432E1660
void* sub_00000001432E1660(Object_1432E1660* pArg1, void* pArg2)
{
    sub_000000014327E650(pArg1, pArg2);
    pArg1->p00 = g_000000014819ED20;
    pArg1->p20 = g_000000014819ED30;
    pArg1->p28 = pArg2;
    pArg1->n30 = 0;
    return pArg1;
}
