// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DE650;
struct Object_1432DE650_1;
struct Object_1432DE650_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_1432DE650
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x00000001432DE650
void* sub_00000001432DE650(void* pArg1, Object_1432DE650* pArg2, Object_1432DE650_1* pArg3)
{
    pArg2->p00 = (void*)(unsigned long long)pArg3->n0C;
    pArg2->n08 = 8;
    return pArg2;
}
