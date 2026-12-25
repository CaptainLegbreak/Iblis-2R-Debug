// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AEA40;
struct Object_1457AEA40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
};

extern char g_00000001494A0340[];   // 0x00000001494A0340
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000145783ED0(void*, void*);   // 0x0000000145783ED0
void* sub_00000001457B1EB0(void*);   // 0x00000001457B1EB0

// 0x00000001457AEA40
void* sub_00000001457AEA40(Object_1457AEA40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = g_00000001494A0340;
    sub_000000014033A4F0(&pArg1->n08);
    pArg1->p10 = pArg5;
    pArg1->p18 = pArg2;
    pArg1->p20 = pArg4;
    pArg1->p28 = pArg3;
    void* pLocal1 = &pArg1->n30;
    sub_0000000145783ED0(pLocal1, pArg6);
    sub_00000001457B1EB0(&pArg1->n40);
    pArg1->p58 = nullptr;
    return pArg1;
}
