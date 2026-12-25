// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D8B3C0;
struct Object_140D8B3C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x697];
    int n700;                               // 0x700
};

void* sub_0000000140A19250(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0

// 0x0000000140D8B3C0
void* sub_0000000140D8B3C0(void* pArg1)
{
    ((Object_140D8B3C0*)pArg1)->n00 = 0;
    ((Object_140D8B3C0*)pArg1)->n04 = -1;
    ((Object_140D8B3C0*)pArg1)->n08 = 1;
    ((Object_140D8B3C0*)pArg1)->n0C = 1;
    ((Object_140D8B3C0*)pArg1)->n10 = 0;
    ((Object_140D8B3C0*)pArg1)->n14 = 1;
    ((Object_140D8B3C0*)pArg1)->n18 = 0;
    ((Object_140D8B3C0*)pArg1)->f1C = 0.0f;
    ((Object_140D8B3C0*)pArg1)->f20 = 0.0f;
    Array_140A194A0(&((Object_140D8B3C0*)pArg1)->n28);
    sub_0000000140A19250(&((Object_140D8B3C0*)pArg1)->n68);
    ((Object_140D8B3C0*)pArg1)->n700 = 0;
    return pArg1;
}
