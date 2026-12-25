// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD4FE0;
struct Object_142DD4FE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1BFFF];
    unsigned char n1C010;                   // 0x1C010
    char _unk0x1C011[0x107F];
    unsigned char n1D090;                   // 0x1D090
    char _unk0x1D091[0x4017];
    int n210A8;                             // 0x210A8
    int n210AC;                             // 0x210AC
    int n210B0;                             // 0x210B0
    int n210B4;                             // 0x210B4
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000142DDA800(void*);   // 0x0000000142DDA800
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142DDAC80(void*);   // 0x0000000142DDAC80
void* sub_0000000142DDB1B0(void*);   // 0x0000000142DDB1B0

// 0x0000000142DD4FE0
void* sub_0000000142DD4FE0(Object_142DD4FE0* pArg1)
{
    sub_000000014033A4F0(&pArg1->n08);
    sub_0000000142DDA800(&pArg1->n10);
    sub_0000000142DDAC80(&pArg1->n1C010);
    sub_0000000142DDB1B0(&pArg1->n1D090);
    pArg1->n210A8 = 0;
    pArg1->n210AC = 1;
    pArg1->n210B0 = 0;
    pArg1->n210B4 = 4;
    return pArg1;
}
