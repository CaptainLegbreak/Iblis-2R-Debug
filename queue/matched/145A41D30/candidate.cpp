// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A41D30;
struct Object_145A41D30
{
    double d00;                             // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

// 0x0000000145A41D30
void* sub_0000000145A41D30(Object_145A41D30* pArg1, double dArg2)
{
    pArg1->n08 = pArg1->n08 & 0xFFFFFF00 | 3;
    pArg1->p10 = nullptr;
    pArg1->d00 = dArg2;
    return pArg1;
}
