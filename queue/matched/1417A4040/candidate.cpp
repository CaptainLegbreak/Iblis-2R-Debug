// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A4040;
struct Object_1417A4040_1;
struct Object_1417A4040_1
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
};
struct Object_1417A4040
{
    char _unk0x00[0x29];
    unsigned char n29;                      // 0x29
};

void* sub_0000000141775190(void*, int);   // 0x0000000141775190
void* sub_0000000141775200(void*, int);   // 0x0000000141775200

// 0x00000001417A4040
unsigned char sub_00000001417A4040(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_1417A4040* pLocal1 = (Object_1417A4040*)sub_0000000141775190(pArg2, nArg3);
    Object_1417A4040_1* pLocal2 = (Object_1417A4040_1*)sub_0000000141775200(pArg2, nArg3);
    if (pLocal1 && !pLocal1->n29 || pLocal2 && !pLocal2->n54)
        return 0;
    return 1;
}
