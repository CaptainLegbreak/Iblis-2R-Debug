// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE6920;
struct Object_143CE6920
{
    char _unk0x00[0xF028];
    unsigned char nF028;                    // 0xF028
    char _unk0xF029[0x1F];
    unsigned char nF048;                    // 0xF048
};

void sub_0000000143D00050(void*);   // 0x0000000143D00050
void sub_0000000143D00150(void*);   // 0x0000000143D00150

// 0x0000000143CE6920
void sub_0000000143CE6920(Object_143CE6920* pArg1)
{
    sub_0000000143D00050(&pArg1->nF028);
    sub_0000000143D00150(&pArg1->nF048);
}
