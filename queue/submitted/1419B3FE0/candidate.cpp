// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403841B0;
struct Object_1419B3FE0;
struct Object_1419B3FE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};

void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0
void* sub_00000001414C1CF0(void*);   // 0x00000001414C1CF0
void* sub_00000001419B37E0(void*, void*);   // 0x00000001419B37E0
void* sub_00000001419B3E30(void*);   // 0x00000001419B3E30

// 0x00000001419B3FE0
void* sub_00000001419B3FE0(Object_1419B3FE0* pArg1)
{
    sub_00000001403841B0((Object_1403841B0*)(&pArg1->n10));
    sub_00000001414C1CF0(&pArg1->n20);
    sub_00000001414C1CF0(&pArg1->n38);
    sub_00000001419B3E30(&pArg1->n50);
    void* pLocal1 = &pArg1->n68;
    sub_00000001419B37E0(pLocal1, nullptr);
    return pArg1;
}
