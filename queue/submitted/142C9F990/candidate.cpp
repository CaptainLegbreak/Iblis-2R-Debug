// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F990;
struct Object_142C9F990
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
};

extern char g_00000001479BD290[];   // 0x00000001479BD290
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0

// 0x0000000142C9F990
void sub_0000000142C9F990(Object_142C9F990* pArg1)
{
    pArg1->p00 = g_00000001479BD290;
    sub_0000000142B6E870(&pArg1->n58);
    sub_0000000142B6E870(&pArg1->n50);
    sub_0000000142B6E9B0(&pArg1->n40);
    sub_0000000142B6E9B0(&pArg1->n30);
    sub_0000000142C9FEA0(pArg1);
}
