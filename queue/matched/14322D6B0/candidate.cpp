// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14322D6B0;
struct Object_14322D6B0_1;
struct Object_14322D6B0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14322D6B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};

int sub_0000000143234620(void*, void*);   // 0x0000000143234620
int sub_00000001432347E0(void*, void*, int, void*);   // 0x00000001432347E0

// 0x000000014322D6B0
int sub_000000014322D6B0(Object_14322D6B0_1* pArg1, Object_14322D6B0** pArg2)
{
    if ((*pArg2)->n00 == 30)
        return sub_00000001432347E0(*pArg2, pArg1->p10, 0, nullptr) >> 16;
    else if ((*pArg2)->n00 == 255)
        return (short)(unsigned short)((unsigned int)((pArg2[0]->n01 << 16 | pArg2[0]->n02 << 8 | pArg2[0]->n03) + 128) >> 8);
    else
        return sub_0000000143234620(*pArg2, pArg1->p10);
}
