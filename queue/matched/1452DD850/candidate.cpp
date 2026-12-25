// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DD850;
struct Object_1452DD850
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

float sub_00000001452DB650(void*);   // 0x00000001452DB650
// iblis: differs its result is used here

// 0x00000001452DD850
bool sub_00000001452DD850(void*** pArg1, Object_1452DD850* pArg2)
{
    bool bLocal1 = pArg2->p68 == **pArg1;
    sub_00000001452DB650(pArg2);
    return bLocal1;
}
