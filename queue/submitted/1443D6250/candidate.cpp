// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D6250;
struct Object_1443D6250_1;
struct Object_1443D6250_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
};
struct Object_1443D6250
{
    char _unk0x00[0x1940];
    int n1940;                              // 0x1940
};

// 0x00000001443D6250
int sub_00000001443D6250(Object_1443D6250_1* pArg1, int nArg2)
{
    Object_1443D6250* pLocal1 = (Object_1443D6250*)(&pArg1->n1A7A0);
    pLocal1->n1940 = nArg2;
    return 0;
}
