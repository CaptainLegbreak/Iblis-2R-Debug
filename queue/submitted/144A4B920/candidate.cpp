// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A4B920;
struct Object_144A4B920
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
};

void* sub_0000000144A4B270(void*, void*);   // 0x0000000144A4B270
void* sub_0000000144CB5440(void*, void*);   // 0x0000000144CB5440

// 0x0000000144A4B920
void* sub_0000000144A4B920(Object_144A4B920* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    Object_144A4B920* pLocal1 = pArg1;
    sub_0000000144CB5440(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144A4B270(pLocal2, pArg3);
    pArg1->n58 = nArg4;
    pArg1->n5C = nArg5;
    return pArg1;
}
