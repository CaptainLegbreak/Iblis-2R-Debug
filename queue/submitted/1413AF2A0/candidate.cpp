// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AF2A0;
struct Object_1413AF2A0_1;
struct Object_1413AF2A0_1
{
    char _unk0x00[0xB4];
    unsigned char nB4;                      // 0xB4
};
struct Object_1413AF2A0
{
    void* _unk0x00[2];
};

void sub_000000014119BF30(void*, void*);   // 0x000000014119BF30
void* sub_0000000141262D90(void*, void*, void*);   // 0x0000000141262D90

// 0x00000001413AF2A0
void sub_00000001413AF2A0(Object_1413AF2A0_1* pArg1, int nArg2, int nArg3)
{
    Object_1413AF2A0 tLocal1;
    sub_000000014119BF30(&pArg1->nB4, sub_0000000141262D90(&tLocal1, &nArg2, &nArg3));
}
