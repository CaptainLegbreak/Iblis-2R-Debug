// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141110B40;
struct Object_141110B40_1;
struct Object_141110B40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_141110B40
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};

bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
bool sub_0000000141133600(void*);   // 0x0000000141133600
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141110B40
void* sub_0000000141110B40(Object_141110B40_1* pArg1)
{
    Object_141110B40 tLocal1;
    while (sub_00000001406E5890(tLocal1.p00 = sub_00000001406E6B50(&pArg1->n20), &pArg1->n10) && !sub_0000000141133600(pArg1))
    {
    }
    return pArg1;
}
