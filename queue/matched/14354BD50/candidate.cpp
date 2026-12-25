// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354BD50;
struct Object_14354BD50_1;
struct Object_14354BD50_1
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_14354BD50
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
    char _unk0x50[0x28];
    void* p78;                              // 0x78
};

int sub_000000014354EC10(void*, void*);   // 0x000000014354EC10
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014354BD50
void sub_000000014354BD50(Object_14354BD50_1** pArg1, Object_14354BD50* pArg2)
{
    if (!pArg2->p78 || pArg2->p78 == pArg2->p48)
        return;
    sub_000000014354EC10(&(*pArg1)->n890, pArg2->p78);
    pArg2->p78 = nullptr;
}
