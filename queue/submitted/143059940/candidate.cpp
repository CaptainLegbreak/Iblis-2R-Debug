// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143059940;
struct Object_143059940
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x6];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_0000000142D8E150(void*);   // 0x0000000142D8E150

// 0x0000000143059940
void* sub_0000000143059940(Object_143059940* pArg1)
{
    sub_0000000142D8E150(&pArg1->n00);
    pArg1->n18 = 0;
    pArg1->n19 = 0;
    pArg1->p20 = (void*)-1;
    sub_000000014101D1C0(&pArg1->n28);
    return pArg1;
}
