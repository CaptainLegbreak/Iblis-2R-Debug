// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143665DD0;
struct Object_143665DD0_1;
struct Object_143665DD0_1
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};
struct Object_143665DD0
{
    int n00;                                // 0x00
    char _unk0x04[0xDC];
    Object_143665DD0_1* pE0;                // 0xE0
};

int sub_0000000143666520(void*, void*);   // 0x0000000143666520

// 0x0000000143665DD0
int sub_0000000143665DD0(Object_143665DD0* pArg1)
{
    if (!pArg1 || pArg1->n00 != 0xC0DEDBAD)
        return 43;
    if (pArg1->pE0)
        return sub_0000000143666520(&pArg1->pE0->nE8, pArg1);
    else
        return 0;
}
