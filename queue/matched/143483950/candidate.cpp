// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143483950;
struct Object_143483950
{
    char _unk0x00[0x2331C];
    int n2331C;                             // 0x2331C
    char _unk0x23320[0x10];
    int an23330[1];                         // 0x23330
};

// 0x0000000143483950
void sub_0000000143483950(Object_143483950* pArg1, int nArg2)
{
    pArg1->an23330[nArg2 >> 5] = -pArg1->n2331C;
    pArg1->n2331C = nArg2;
}
