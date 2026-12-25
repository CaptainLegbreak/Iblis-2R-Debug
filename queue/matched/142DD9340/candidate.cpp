// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD9340;
struct Object_142DD9340
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
    unsigned char n100;                     // 0x100
    unsigned char n101;                     // 0x101
    char _unk0x102[0x26];
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    unsigned char n130;                     // 0x130
};

void* sub_0000000142DD4F30(void*);   // 0x0000000142DD4F30
void* sub_0000000142DD5700(void*);   // 0x0000000142DD5700
void* sub_0000000142DD9DB0(void*);   // 0x0000000142DD9DB0
void* sub_0000000142DDC4A0(void*);   // 0x0000000142DDC4A0

// 0x0000000142DD9340
void* sub_0000000142DD9340(Object_142DD9340* pArg1)
{
    sub_0000000142DDC4A0(pArg1);
    sub_0000000142DD4F30(&pArg1->nD8);
    pArg1->pE8 = nullptr;
    pArg1->pF0 = nullptr;
    pArg1->pF8 = nullptr;
    pArg1->n100 = 0;
    sub_0000000142DD9DB0(&pArg1->n101);
    pArg1->n128 = 0;
    pArg1->n12C = 0;
    sub_0000000142DD5700(&pArg1->n130);
    return pArg1;
}
