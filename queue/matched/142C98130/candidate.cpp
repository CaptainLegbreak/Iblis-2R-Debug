// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98130;
struct Object_142C98130
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
};

void* sub_0000000142C867D0(void*);   // 0x0000000142C867D0

// 0x0000000142C98130
void* sub_0000000142C98130(Object_142C98130* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    sub_0000000142C867D0(&pArg1->n28);
    return pArg1;
}
