// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448911C0;
struct Object_1448911C0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xD7];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x3F];
    unsigned char n170;                     // 0x170
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001448B2AD0(void*);   // 0x00000001448B2AD0
void sub_00000001448B3450(void*, void*);   // 0x00000001448B3450

// 0x00000001448911C0
void sub_00000001448911C0(Object_1448911C0* pArg1)
{
    void* pLocal1 = &pArg1->n48;
    sub_00000001448B3450(pLocal1, nullptr);
    pArg1->n50 = -1;
    sub_00000001403965F0(&pArg1->n58);
    sub_00000001448B2AD0(&pArg1->n130);
    sub_00000001403965F0(&pArg1->n170);
}
