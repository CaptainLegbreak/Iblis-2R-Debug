// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453763A0;
struct Object_1453763A0_1;
struct Object_1453763A0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1453763A0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000145374520(void*, void*, unsigned char, unsigned char);   // 0x0000000145374520

// 0x00000001453763A0
int sub_00000001453763A0(void* pArg1, void* pArg2)
{
    Object_1453763A0 tLocal1 = {};
    Object_1453763A0_1 tLocal2 = {};
    return sub_0000000145374520(pArg1, pArg2, tLocal2.n00, tLocal1.n00);
}
