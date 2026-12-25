// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14194E700;
struct Object_14194E700
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x000000014194E700
void sub_000000014194E700(Object_14194E700* pArg1)
{
    FreeMemory_140727C50(pArg1->p00);
    FreeMemory_140727C50(pArg1->p08);
    FreeMemory_140727C50(pArg1->p10);
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
}
