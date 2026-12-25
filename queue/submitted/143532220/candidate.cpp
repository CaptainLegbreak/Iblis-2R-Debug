// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143532220;
struct Object_143532220_1;
struct Object_143532220_1
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_143532220
{
    Object_143532220_1** p00;               // 0x00
    void** p08;                             // 0x08
};

int sub_000000014354EC10(void*, void*);   // 0x000000014354EC10

// 0x0000000143532220
int sub_0000000143532220(Object_143532220* pArg1)
{
    return sub_000000014354EC10(&(*pArg1->p00)->n890, *pArg1->p08);
}
