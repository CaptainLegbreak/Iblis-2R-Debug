// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14059D100;
struct Object_14059D100_1;
struct Object_14059D100_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05;
    short _unk0x06;
};
struct Object_14059D100
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
};

void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
// iblis: differs its verified types are not declared in this unit

// 0x000000014059D100
void sub_000000014059D100(void* pArg1, int nArg2, unsigned char nArg3, Object_14059D100* pArg4)
{
    pArg4->n04 = (int)pArg1;
    pArg4->n08 = *(int*)((char*)&pArg1 + 4);
    Object_14059D100_1 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    pArg4->n10 = *(long long*)&tLocal1;
    sub_0000000140536CB0(pArg1);
}
