// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359AAC0;
struct Object_14359AAC0_1;
struct Object_14359AAC0_2;
struct Object_14359AAC0_2
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_14359AAC0_1
{
    char _unk0x00[0x8];
    Object_14359AAC0_2* p08;                // 0x08
};
struct Object_14359AAC0
{
    Object_14359AAC0_1* p00;                // 0x00
    void** p08;                             // 0x08
};

int sub_000000014354EC10(void*, void*);   // 0x000000014354EC10

// 0x000000014359AAC0
int sub_000000014359AAC0(Object_14359AAC0* pArg1)
{
    return sub_000000014354EC10(&pArg1->p00->p08->n890, *pArg1->p08);
}
