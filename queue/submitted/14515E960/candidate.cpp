// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14515E960;
struct Object_14515E960
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    int n30;                                // 0x30
    unsigned short n34;                     // 0x34
    char _unk0x36[0x2];
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_0000000145167E40(void*);   // 0x0000000145167E40

// 0x000000014515E960
void* sub_000000014515E960(void* pArg1, int nArg2, unsigned short nArg3)
{
    Object_14515E960 tLocal1;
    sub_0000000145167E40(&tLocal1);
    tLocal1.n00 = 2;
    tLocal1.n30 = nArg2;
    tLocal1.n34 = nArg3;
    sub_0000000145167DB0(pArg1, &tLocal1);
    sub_0000000145157E50(&tLocal1);
    return pArg1;
}
