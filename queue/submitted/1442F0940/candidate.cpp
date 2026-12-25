// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F0940;
struct Object_1442F0940
{
    char _unk0x00[0x12000];
    unsigned char n12000;                   // 0x12000
    char _unk0x12001[0x775F];
    int n19760;                             // 0x19760
};

void sub_00000001442F0B20(void*, void*, int);   // 0x00000001442F0B20

// 0x00000001442F0940
void sub_00000001442F0940(Object_1442F0940* pArg1)
{
    pArg1->n19760 = 0;
    sub_00000001442F0B20(pArg1, &pArg1->n12000, 0);
}
