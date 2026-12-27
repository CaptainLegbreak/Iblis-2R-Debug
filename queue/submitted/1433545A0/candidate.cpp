// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433545A0;
struct Object_1433545A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_000000014337BF10(void*);   // 0x000000014337BF10

// 0x00000001433545A0
void* sub_00000001433545A0(Object_1433545A0* pArg1, void* pArg2, void* memoryManager)
{
    pArg1->p00 = memoryManager;
    sub_000000014337BF10(&pArg1->n08);
    pArg1->p10 = nullptr;
    pArg1->p18 = pArg2;
    return pArg1;
}
