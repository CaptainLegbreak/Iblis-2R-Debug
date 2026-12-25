// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9FBA0;
struct Object_142C9FBA0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x2DF];
    unsigned char n348;                     // 0x348
    char _unk0x349[0x10BF];
    unsigned char n1408;                    // 0x1408
    char _unk0x1409[0x7];
    unsigned char n1410;                    // 0x1410
    char _unk0x1411[0x57];
    unsigned char n1468;                    // 0x1468
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001416FA4B0(void*);   // 0x00000001416FA4B0
void sub_0000000142C9C510(void*);   // 0x0000000142C9C510
void sub_0000000142C9C6F0(void*);   // 0x0000000142C9C6F0
void sub_0000000142CA0FE0(void*);   // 0x0000000142CA0FE0

// 0x0000000142C9FBA0
void sub_0000000142C9FBA0(Object_142C9FBA0* pArg1)
{
    sub_00000001416FA4B0(&pArg1->n1468);
    sub_0000000142C9C510(&pArg1->n1410);
    sub_000000014033AB80(&pArg1->n1408);
    sub_0000000142CA0FE0(&pArg1->n348);
    sub_0000000142C9C6F0(&pArg1->n68);
}
