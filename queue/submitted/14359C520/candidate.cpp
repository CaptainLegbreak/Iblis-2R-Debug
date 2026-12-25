// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359C520;
struct Object_14359C520
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void sub_000000014121A150(void*, void*);   // 0x000000014121A150

// 0x000000014359C520
void sub_000000014359C520(Object_14359C520* pArg1, int nArg2)
{
    sub_000000014121A150(&pArg1->nB8, &nArg2);
}
