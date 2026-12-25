// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143926AE0;
struct Object_143926AE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

bool sub_0000000143862870(void*, void*);   // 0x0000000143862870
void sub_0000000143926560(void*, void*);   // 0x0000000143926560

// 0x0000000143926AE0
void sub_0000000143926AE0(Object_143926AE0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000143926560(pArg2, &pArg1->n08);
    sub_0000000143926560(pArg2, &pArg1->n0C);
    unsigned char nLocal1;
    sub_0000000143862870(pArg2, &nLocal1);
    pArg1->n10 = nLocal1 & 0xF;
    pArg1->n14 = nLocal1 >> 4 & 0xF;
}
