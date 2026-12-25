// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140513780;
struct Object_140513780
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140512880();   // 0x0000000140512880
int sub_0000000140513560(void*, int);   // 0x0000000140513560
bool sub_00000001405136A0();   // 0x00000001405136A0
int sub_00000001405136F0(int);   // 0x00000001405136F0
void sub_0000000140513820(int, unsigned char);   // 0x0000000140513820
bool sub_0000000141590B20();   // 0x0000000141590B20

// 0x0000000140513780
unsigned char sub_0000000140513780(Object_140513780* pArg1)
{
    if (!sub_0000000140336790() && sub_0000000141590B20() || !sub_00000001405136A0())
        return 1;
    int nLocal1 = sub_00000001405136F0(pArg1->n0C);
    if (sub_0000000140367E00() != nLocal1 || nLocal1 == -1)
        return 1;
    void* pLocal2 = sub_0000000140512880();
    int nLocal3 = sub_0000000140513560(pLocal2, pArg1->n10);
    sub_0000000140513820(nLocal3, pArg1->n14);
    return 1;
}
