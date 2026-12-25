// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141233A60;
struct Object_141233A60_1;
struct Object_141233A60_1
{
    char _unk0x00[0xE0];
};
struct Object_141233A60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141243F30(void*);   // 0x0000000141243F30
void* sub_00000001412C07B0(void*, void*);   // 0x00000001412C07B0
float sub_00000001412CE2F0(void*);   // 0x00000001412CE2F0
void* sub_00000001413D25A0(void*);   // 0x00000001413D25A0
void* sub_00000001413F5DB0(void*, void*);   // 0x00000001413F5DB0

// 0x0000000141233A60
void sub_0000000141233A60(Object_141233A60* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_141233A60_1 tLocal2;
    sub_00000001413F5DB0(pLocal1, sub_00000001412C07B0(&tLocal2, sub_0000000141243F30(pArg3)));
    sub_00000001412CE2F0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D25A0(&pArg1->n48);
}
