// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525E630;
struct Object_14525E630
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void sub_0000000145266180(void*, int);   // 0x0000000145266180

// 0x000000014525E630
void sub_000000014525E630(Object_14525E630* pArg1, unsigned short nArg2)
{
    void* pLocal1 = &pArg1->nB0;
    sub_0000000145266180(pLocal1, nArg2);
}
