// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A41ED0;
struct Object_145A41ED0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

void* sub_0000000145A50550(void*);   // 0x0000000145A50550

// 0x0000000145A41ED0
void* sub_0000000145A41ED0(Object_145A41ED0* pArg1, void* pArg2)
{
    pArg1->n08 = pArg1->n08 & 0xFFFFFF00 | 4;
    pArg1->n08 &= -257;
    pArg1->p10 = nullptr;
    pArg1->p00 = sub_0000000145A50550(pArg2);
    return pArg1;
}
