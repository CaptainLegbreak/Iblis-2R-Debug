// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2B760;
struct Object_140A2B760_1;
struct Object_140A2B760_1
{
    char _unk0x00[0x10];
    Object_140A2B760* p10;                  // 0x10
};
struct Object_140A2B760
{
    char _unk0x00[0x50];
    Object_140A2B760* p50;                  // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                      // 0x68
};

int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380

// 0x0000000140A2B760
int sub_0000000140A2B760(Object_140A2B760_1* pArg1, Object_140A2B760* pArg2, Object_140A2B760* pArg3, int nArg4)
{
    Object_140A2B760* pLocal1 = pArg1->p10;
    while (pLocal1)
    {
        if (pLocal1 != pArg2 && pLocal1 != pArg3 && !sub_0000000140A2B380(&pArg2->n68, &pLocal1->n68, nArg4))
            return 0;
        pLocal1 = pLocal1->p50;
    }
    return 1;
}
