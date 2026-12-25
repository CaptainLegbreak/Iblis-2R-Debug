// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359C980;
struct Object_14359C980
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000141017400(void*, void*, int);   // 0x0000000141017400

// 0x000000014359C980
void* sub_000000014359C980(Object_14359C980* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    return sub_0000000141017400(&pArg1->nD0, &pLocal1, 5);
}
