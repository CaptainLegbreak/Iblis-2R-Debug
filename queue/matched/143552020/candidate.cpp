// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143552020;
struct Object_143552020_1;
struct Object_143552020_1
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_143552020
{
    char _unk0x00[0x10];
    Object_143552020_1* p10;                // 0x10
    char _unk0x18[0x80];
    void* p98;                              // 0x98
    char _unk0xA0[0x28];
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                              // 0xD0
};

int sub_000000014354EC10(void*, void*);   // 0x000000014354EC10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143552020
void sub_0000000143552020(Object_143552020* pArg1)
{
    if (pArg1->pD0 && pArg1->pD0 != pArg1->p98)
        sub_000000014354EC10(&pArg1->p10->n890, pArg1->pD0);
    pArg1->pD0 = nullptr;
    pArg1->nC8 = 0;
}
