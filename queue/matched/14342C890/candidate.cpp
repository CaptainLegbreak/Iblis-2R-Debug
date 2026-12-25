// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_14342C890;
struct Object_14342C890_1;
struct Object_14342C890_1
{
    char _unk0x00[0x8];
    Object_1433DDD10* p08;                  // 0x08
    Object_14342C890* p10;                  // 0x10
    Object_14342C890* p18;                  // 0x18
    Object_14342C890* p20;                  // 0x20
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};
struct Object_14342C890
{
    char _unk0x00[0x2];
};

int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10

// 0x000000014342C890
void sub_000000014342C890(Object_14342C890_1* pArg1, int nArg2)
{
    if ((long long)nArg2 < pArg1->p20 - pArg1->p10)
    {
        pArg1->p20 = (Object_14342C890*)((long long)pArg1->p20 - ((long long)nArg2 << 1));
        pArg1->n28 += nArg2;
    }
    else
    {
        pArg1->p20 = pArg1->p10;
        pArg1->n28 = sub_00000001433DDD10(pArg1->p08);
    }
    pArg1->n2C = 0;
    pArg1->p18 = pArg1->p20;
}
