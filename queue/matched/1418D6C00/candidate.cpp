// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D6C00;
struct Object_1418D6C00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001418CE0A0(void*, void*);   // 0x00000001418CE0A0

// 0x00000001418D6C00
void* sub_00000001418D6C00(Object_1418D6C00* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    sub_00000001418CE0A0(pArg2, pLocal1);
    return pArg2;
}
