// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143104650;
struct Object_143104650_1;
struct Object_143104650_2;
struct Object_143104650_2
{
    char _unk0x00[0x680];
    void* p680;                             // 0x680
};
struct Object_143104650_1
{
    char _unk0x00[0x12C];
    unsigned int n12C;                      // 0x12C
};
struct Object_143104650
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    Object_143104650_1* p08;                // 0x08
    Object_143104650_2* p10;                // 0x10
};

void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143104650
void sub_0000000143104650(Object_143104650* pArg1, void** pArg2)
{
    if (pArg1->n00 < pArg1->p08->n12C)
    {
        void* pLocal1 = *pArg2;
        sub_0000000142EF5C00(pLocal1, pArg1->p10->p680, 9, 1, pArg1->n04);
    }
}
