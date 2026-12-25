// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C95840;
struct Object_142C95840
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
    char _unk0xCC[0x44];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
void* sub_0000000142C8DC20(void*);   // 0x0000000142C8DC20

// 0x0000000142C95840
void* sub_0000000142C95840(Object_142C95840* pArg1)
{
    pArg1->nC8 = sub_00000001413A2C50(1, 4);
    pArg1->n110 = 0;
    sub_0000000142C8DC20(&pArg1->n118);
    return pArg1;
}
