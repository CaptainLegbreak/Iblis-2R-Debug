// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324B1B0;
struct Object_14324B1B0_1;
struct Object_14324B1B0_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
    unsigned char nF9;                      // 0xF9
    char _unk0xFA[0x2];
    int nFC;                                // 0xFC
    int n100;                               // 0x100
};
struct Object_14324B1B0
{
    char _unk0x00[0x10];
    Object_14324B1B0_1* p10;                // 0x10
};

// 0x000000014324B1B0
void sub_000000014324B1B0(Object_14324B1B0* pArg1, int* pArg2, int* pArg3, unsigned char* pArg4, unsigned char* pArg5)
{
    do
    {
    } while (0);
    *pArg4 = pArg1->p10->nF8;
    *pArg5 = pArg1->p10->nF9;
    if (*pArg4)
    {
        *pArg2 = (pArg1->p10->nFC + 32) / 64;
        *pArg3 = (pArg1->p10->n100 + 32) / 64;
        return;
    }
    *pArg2 = 0x400;
    *pArg3 = 0x400;
}
