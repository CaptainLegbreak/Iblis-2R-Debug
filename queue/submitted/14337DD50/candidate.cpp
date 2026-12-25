// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337DD50;
struct Object_14337DD50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
};

void* sub_000000014337BFD0(void*);   // 0x000000014337BFD0
void* sub_000000014337C000(void*);   // 0x000000014337C000
void* sub_000000014337C090(void*);   // 0x000000014337C090

// 0x000000014337DD50
void* sub_000000014337DD50(Object_14337DD50* pArg1)
{
    sub_000000014337BFD0(&pArg1->n00);
    sub_000000014337C090(&pArg1->n18);
    sub_000000014337C000(&pArg1->n30);
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    pArg1->p58 = nullptr;
    return pArg1;
}
