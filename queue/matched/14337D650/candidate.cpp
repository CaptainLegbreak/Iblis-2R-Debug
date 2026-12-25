// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337D650;
struct Object_14337D650
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
};

extern char g_00000001481A7D60[];   // 0x00000001481A7D60
void* sub_00000001432E7610(void*);   // 0x00000001432E7610
void* sub_000000014337C0C0(void*);   // 0x000000014337C0C0
void* sub_000000014337E1A0(void*);   // 0x000000014337E1A0

// 0x000000014337D650
void* sub_000000014337D650(Object_14337D650* pArg1)
{
    sub_00000001432E7610(pArg1);
    pArg1->p00 = g_00000001481A7D60;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    sub_000000014337C0C0(&pArg1->n20);
    sub_000000014337C0C0(&pArg1->n38);
    sub_000000014337E1A0(&pArg1->n50);
    return pArg1;
}
